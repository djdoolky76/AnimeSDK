#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/GameplayAbilities/HScriptAbility.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }

#define MIHOYO_HYG_GAMEPLAYABILITIES_HSCRIPTABILITYLIBRARY_GET_LIBRARYID_OFFSET UNITYSDK_OFFSET(0xA1C46E0)
#define MIHOYO_HYG_GAMEPLAYABILITIES_HSCRIPTABILITYLIBRARY_GET_LIBRARYNAME_OFFSET UNITYSDK_OFFSET(0xA1C4790)
#define MIHOYO_HYG_GAMEPLAYABILITIES_HSCRIPTABILITYLIBRARY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA1C45C0)
#define MIHOYO_HYG_GAMEPLAYABILITIES_HSCRIPTABILITYLIBRARY__CTOR_OFFSET UNITYSDK_OFFSET(0xA1C47E0)
#define MIHOYO_HYG_GAMEPLAYABILITIES_HSCRIPTABILITYLIBRARY___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA1C45B0)

namespace miHoYo::HYG::GameplayAbilities
{
	inline static constexpr unsigned int HScriptAbilityLibrary_TypeDefinitionIndex = 24115;

	class HScriptAbilityLibrary : public ::miHoYo::HYG::GameplayAbilities::HScriptAbility
	{
	public:
		::System::String* _libraryName; // 0x1C8
		::System::String* _libraryId; // 0x1D0

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_HSCRIPTABILITYLIBRARY__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_HSCRIPTABILITYLIBRARY___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_HSCRIPTABILITYLIBRARY_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::String* get_LibraryId()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_HSCRIPTABILITYLIBRARY_GET_LIBRARYID_OFFSET))(this);
		}

		::System::String* get_LibraryName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_HSCRIPTABILITYLIBRARY_GET_LIBRARYNAME_OFFSET))(this);
		}
	};
}
