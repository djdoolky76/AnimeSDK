#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/Entities/FireworkColorType.h"
#include "unitysdk/miHoYo/HYG/Entities/FireworkShapeType.h"
#include "unitysdk/miHoYo/HYG/Entities/FireworkShowUnitKind.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }

#define MIHOYO_HYG_ENTITIES_FIREWORKSHOWUNITDATA_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xBFDDC40)
#define MIHOYO_HYG_ENTITIES_FIREWORKSHOWUNITDATA__CTOR_OFFSET UNITYSDK_OFFSET(0xBFDDC20)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int FireworkShowUnitData_TypeDefinitionIndex = 1257;

	class FireworkShowUnitData : public ::System::Object
	{
	public:
		::System::String* TimelineResPath; // 0x10
		::System::String* VfxPath; // 0x18
		::miHoYo::HYG::Entities::FireworkShowUnitKind Kind; // 0x20
		::UnityEngine::Vector3 LocalPos; // 0x24
		::UnityEngine::Vector3 LocalEuler; // 0x30
		::System::Int32 DurationMs; // 0x3C
		::System::Int32 StartInGroupMs; // 0x40
		::UnityEngine::Vector3 Scale; // 0x44
		::miHoYo::HYG::Entities::FireworkShapeType Shape; // 0x50
		::System::Int32 VariantIndex; // 0x54
		::miHoYo::HYG::Entities::FireworkColorType Color; // 0x58

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_FIREWORKSHOWUNITDATA__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_FIREWORKSHOWUNITDATA_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
