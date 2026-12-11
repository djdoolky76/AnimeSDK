#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Entities { class FireworkShowUnitData; }

#define MIHOYO_HYG_ENTITIES_FIREWORKSHOWGROUPDATA_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB108FE0)
#define MIHOYO_HYG_ENTITIES_FIREWORKSHOWGROUPDATA__CTOR_OFFSET UNITYSDK_OFFSET(0xB108F30)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int FireworkShowGroupData_TypeDefinitionIndex = 6373;

	class FireworkShowGroupData : public ::System::Object
	{
	public:
		::System::String* GroupName; // 0x10
		::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::FireworkShowUnitData*>* Units; // 0x18
		::System::Int32 StartInSequenceMs; // 0x20
		::UnityEngine::Vector3 LocalPos; // 0x24
		::UnityEngine::Vector3 LocalEuler; // 0x30
		::System::Int32 DurationMs; // 0x3C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_FIREWORKSHOWGROUPDATA__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_FIREWORKSHOWGROUPDATA_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
