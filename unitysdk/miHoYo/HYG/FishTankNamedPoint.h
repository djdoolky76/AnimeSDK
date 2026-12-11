#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }
namespace miHoYo::HYG { class FishTankEuler; }

#define MIHOYO_HYG_FISHTANKNAMEDPOINT_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xCE6BCC0)
#define MIHOYO_HYG_FISHTANKNAMEDPOINT__CTOR_OFFSET UNITYSDK_OFFSET(0xCE6BC80)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int FishTankNamedPoint_TypeDefinitionIndex = 16522;

	class FishTankNamedPoint : public ::System::Object
	{
	public:
		::System::String* name; // 0x10
		::UnityEngine::Vector3 position; // 0x18
		::System::Byte _padding0[0x4];
		::miHoYo::HYG::FishTankEuler* rotation; // 0x28
		::miHoYo::HYG::GameplayTags::GameplayTag atlTag; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FISHTANKNAMEDPOINT__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FISHTANKNAMEDPOINT_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
