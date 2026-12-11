#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AvatarShapType.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/Entities/AtlCostAreaShape.h"
#include "unitysdk/miHoYo/HYG/NavmeshAreaType.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }

#define MIHOYO_HYG_ENTITIES_ATLCOSTAREASHAPEDATA_GET_AREATYPE_OFFSET UNITYSDK_OFFSET(0xB71A0B0)
#define MIHOYO_HYG_ENTITIES_ATLCOSTAREASHAPEDATA_GET_BOXSIZE_OFFSET UNITYSDK_OFFSET(0xB71A430)
#define MIHOYO_HYG_ENTITIES_ATLCOSTAREASHAPEDATA_GET_OFFSET_OFFSET UNITYSDK_OFFSET(0xB71A070)
#define MIHOYO_HYG_ENTITIES_ATLCOSTAREASHAPEDATA_GET_RADIUS_OFFSET UNITYSDK_OFFSET(0xB71A090)
#define MIHOYO_HYG_ENTITIES_ATLCOSTAREASHAPEDATA_GET_SHAPEDESC_OFFSET UNITYSDK_OFFSET(0xB71A230)
#define MIHOYO_HYG_ENTITIES_ATLCOSTAREASHAPEDATA_GET_SHAPE_OFFSET UNITYSDK_OFFSET(0xB71A0A0)
#define MIHOYO_HYG_ENTITIES_ATLCOSTAREASHAPEDATA_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB71A0E0)
#define MIHOYO_HYG_ENTITIES_ATLCOSTAREASHAPEDATA_VALIDATE_OFFSET UNITYSDK_OFFSET(0xB71A320)
#define MIHOYO_HYG_ENTITIES_ATLCOSTAREASHAPEDATA__CTOR_OFFSET UNITYSDK_OFFSET(0xB71A0C0)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int AtlCostAreaShapeData_TypeDefinitionIndex = 8556;

	class AtlCostAreaShapeData : public ::System::Object
	{
	public:
		::miHoYo::HYG::Entities::AtlCostAreaShape _shape; // 0x10
		::System::Single _radius; // 0x14
		::UnityEngine::Vector2 _boxSize; // 0x18
		::UnityEngine::Vector3 _offset; // 0x20
		::miHoYo::HYG::NavmeshAreaType _areaType; // 0x2C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_ATLCOSTAREASHAPEDATA__CTOR_OFFSET))(this);
		}

		::UnityEngine::Vector3 get_Offset()
		{
			return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_ATLCOSTAREASHAPEDATA_GET_OFFSET_OFFSET))(this);
		}

		::System::Single get_Radius()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_ATLCOSTAREASHAPEDATA_GET_RADIUS_OFFSET))(this);
		}

		::miHoYo::HYG::Entities::AtlCostAreaShape get_Shape()
		{
			return ((::miHoYo::HYG::Entities::AtlCostAreaShape(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_ATLCOSTAREASHAPEDATA_GET_SHAPE_OFFSET))(this);
		}

		::miHoYo::HYG::NavmeshAreaType get_AreaType()
		{
			return ((::miHoYo::HYG::NavmeshAreaType(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_ATLCOSTAREASHAPEDATA_GET_AREATYPE_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_ATLCOSTAREASHAPEDATA_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::String* get_ShapeDesc()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_ATLCOSTAREASHAPEDATA_GET_SHAPEDESC_OFFSET))(this);
		}

		::System::Void Validate(::System::UInt32 ACF17A1ED1BC5B42, ::AvatarShapType F0A924E90848D284)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::AvatarShapType))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_ATLCOSTAREASHAPEDATA_VALIDATE_OFFSET))(this, ACF17A1ED1BC5B42, F0A924E90848D284);
		}

		::UnityEngine::Vector2 get_BoxSize()
		{
			return ((::UnityEngine::Vector2(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_ATLCOSTAREASHAPEDATA_GET_BOXSIZE_OFFSET))(this);
		}
	};
}
