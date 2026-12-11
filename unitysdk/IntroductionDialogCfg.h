#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Localization { class TextMapContent; }

#define INTRODUCTIONDIALOGCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0xACDE8C0)
#define INTRODUCTIONDIALOGCFG_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xACDE780)
#define INTRODUCTIONDIALOGCFG_MIHOYO_HYG_IJSONOBJECTDESCRIBE_GET_DESC_OFFSET UNITYSDK_OFFSET(0xACDE960)
#define INTRODUCTIONDIALOGCFG__CTOR_OFFSET UNITYSDK_OFFSET(0xACDEA00)

inline static constexpr unsigned int IntroductionDialogCfg_TypeDefinitionIndex = 4901;

class IntroductionDialogCfg : public ::System::Object
{
public:
	::System::String* viewDesc; // 0x10
	::miHoYo::HYG::Localization::TextMapContent* mainTitle; // 0x18
	::System::Collections::Generic::List_1<::System::Object*>* subIntroductionInfos; // 0x20
	::System::UInt32 viewType; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + INTRODUCTIONDIALOGCFG__CTOR_OFFSET))(this);
	}

	::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + INTRODUCTIONDIALOGCFG_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
	}

	::System::UInt32 GetMainKey()
	{
		return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + INTRODUCTIONDIALOGCFG_GETMAINKEY_OFFSET))(this);
	}

	::System::String* miHoYo_HYG_IJsonObjectDescribe_get_Desc()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + INTRODUCTIONDIALOGCFG_MIHOYO_HYG_IJSONOBJECTDESCRIBE_GET_DESC_OFFSET))(this);
	}
};
