#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CodexCreatureInfoCfg_CodexInfoDisplayType.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }
namespace miHoYo::HYG::Localization { class TextMapContent; }

#define CODEXCREATUREINFOCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0xC10C750)
#define CODEXCREATUREINFOCFG_GET_COLORMOD_OFFSET UNITYSDK_OFFSET(0xC10C800)
#define CODEXCREATUREINFOCFG_GET_DESC_OFFSET UNITYSDK_OFFSET(0xC10C6D0)
#define CODEXCREATUREINFOCFG_GET_DISPLAYTEXT_OFFSET UNITYSDK_OFFSET(0xC10C990)
#define CODEXCREATUREINFOCFG_GET_ICONPATH_OFFSET UNITYSDK_OFFSET(0xC10C7F0)
#define CODEXCREATUREINFOCFG_GET_KEY_OFFSET UNITYSDK_OFFSET(0xC10C6C0)
#define CODEXCREATUREINFOCFG_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC10C820)
#define CODEXCREATUREINFOCFG__CTOR_OFFSET UNITYSDK_OFFSET(0xC10C810)

inline static constexpr unsigned int CodexCreatureInfoCfg_TypeDefinitionIndex = 11582;

class CodexCreatureInfoCfg : public ::System::Object
{
public:
	::System::String* key; // 0x10
	::System::String* desc; // 0x18
	::CodexCreatureInfoCfg_CodexInfoDisplayType displayType; // 0x20
	::System::Byte _padding0[0x4];
	::miHoYo::HYG::Localization::TextMapContent* textContent; // 0x28
	::System::String* iconPath; // 0x30
	::System::Boolean colorMod; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CODEXCREATUREINFOCFG__CTOR_OFFSET))(this);
	}

	::System::String* get_Key()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CODEXCREATUREINFOCFG_GET_KEY_OFFSET))(this);
	}

	::System::String* get_Desc()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CODEXCREATUREINFOCFG_GET_DESC_OFFSET))(this);
	}

	::System::String* GetMainKey()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CODEXCREATUREINFOCFG_GETMAINKEY_OFFSET))(this);
	}

	::System::String* get_IconPath()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CODEXCREATUREINFOCFG_GET_ICONPATH_OFFSET))(this);
	}

	::System::Boolean get_ColorMod()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CODEXCREATUREINFOCFG_GET_COLORMOD_OFFSET))(this);
	}

	::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + CODEXCREATUREINFOCFG_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
	}

	::System::String* get_DisplayText()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CODEXCREATUREINFOCFG_GET_DISPLAYTEXT_OFFSET))(this);
	}
};
