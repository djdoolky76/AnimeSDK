#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Entities { class SplineControlPoint; }

#define MIHOYO_HYG_ENTITIES_FRIENDPLANETSPLINECONFIG_GET_CONFIGID_OFFSET UNITYSDK_OFFSET(0xD3006E0)
#define MIHOYO_HYG_ENTITIES_FRIENDPLANETSPLINECONFIG_GET_CONTROLPOINTS_OFFSET UNITYSDK_OFFSET(0xD3009C0)
#define MIHOYO_HYG_ENTITIES_FRIENDPLANETSPLINECONFIG_GET_DESCRIPTION_OFFSET UNITYSDK_OFFSET(0xD3006D0)
#define MIHOYO_HYG_ENTITIES_FRIENDPLANETSPLINECONFIG_GET_DESC_OFFSET UNITYSDK_OFFSET(0xD300710)
#define MIHOYO_HYG_ENTITIES_FRIENDPLANETSPLINECONFIG_GET_KEY_OFFSET UNITYSDK_OFFSET(0xD3006F0)
#define MIHOYO_HYG_ENTITIES_FRIENDPLANETSPLINECONFIG_GET_SPLINESEGMENTS_OFFSET UNITYSDK_OFFSET(0xD300880)
#define MIHOYO_HYG_ENTITIES_FRIENDPLANETSPLINECONFIG_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xD300890)
#define MIHOYO_HYG_ENTITIES_FRIENDPLANETSPLINECONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0xD3007E0)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int FriendPlanetSplineConfig_TypeDefinitionIndex = 18030;

	class FriendPlanetSplineConfig : public ::System::Object
	{
	public:
		::System::UInt32 _configId; // 0x10
		::System::Byte _padding0[0x4];
		::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::SplineControlPoint*>* _controlPoints; // 0x18
		::System::Int32 _splineSegments; // 0x20
		::System::Byte _padding1[0x4];
		::System::String* _description; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_FRIENDPLANETSPLINECONFIG__CTOR_OFFSET))(this);
		}

		::System::String* get_Description()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_FRIENDPLANETSPLINECONFIG_GET_DESCRIPTION_OFFSET))(this);
		}

		::System::UInt32 get_ConfigId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_FRIENDPLANETSPLINECONFIG_GET_CONFIGID_OFFSET))(this);
		}

		::System::String* get_Key()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_FRIENDPLANETSPLINECONFIG_GET_KEY_OFFSET))(this);
		}

		::System::String* get_Desc()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_FRIENDPLANETSPLINECONFIG_GET_DESC_OFFSET))(this);
		}

		::System::Int32 get_SplineSegments()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_FRIENDPLANETSPLINECONFIG_GET_SPLINESEGMENTS_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_FRIENDPLANETSPLINECONFIG_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::SplineControlPoint*>* get_ControlPoints()
		{
			return ((::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::SplineControlPoint*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_FRIENDPLANETSPLINECONFIG_GET_CONTROLPOINTS_OFFSET))(this);
		}
	};
}
