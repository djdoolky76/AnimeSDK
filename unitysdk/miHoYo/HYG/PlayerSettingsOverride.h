#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG { class SettingsConditionBool; }

#define MIHOYO_HYG_PLAYERSETTINGSOVERRIDE_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC4281C0)
#define MIHOYO_HYG_PLAYERSETTINGSOVERRIDE__CTOR_OFFSET UNITYSDK_OFFSET(0xC428130)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int PlayerSettingsOverride_TypeDefinitionIndex = 12886;

	class PlayerSettingsOverride : public ::System::Object
	{
	public:
		::miHoYo::HYG::SettingsConditionBool* OverrideCondition; // 0x10
		::System::Collections::Generic::List_1<::System::Object*>* Entries; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PLAYERSETTINGSOVERRIDE__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PLAYERSETTINGSOVERRIDE_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
