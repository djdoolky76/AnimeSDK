#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Input/JoyPadKeyTip.h"
#include "unitysdk/miHoYo/HYG/Input/KeyMouseTip.h"
#include "unitysdk/miHoYo/HYG/FunctionEntranceType.h"
#include "unitysdk/miHoYo/HYG/HUDButtonAnimType.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }
namespace miHoYo::HYG::Localization { class TextMapContent; }

#define ENTRANCEHUDBUTTONCFG_GETINPUTACTIONNAMES_OFFSET UNITYSDK_OFFSET(0xA8173F0)
#define ENTRANCEHUDBUTTONCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0xA817500)
#define ENTRANCEHUDBUTTONCFG_GET_DESC_OFFSET UNITYSDK_OFFSET(0xA8175A0)
#define ENTRANCEHUDBUTTONCFG_GET_ISSHOW_OFFSET UNITYSDK_OFFSET(0xA8173D0)
#define ENTRANCEHUDBUTTONCFG_GET_KEY_OFFSET UNITYSDK_OFFSET(0xA817770)
#define ENTRANCEHUDBUTTONCFG_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA8175B0)
#define ENTRANCEHUDBUTTONCFG__CTOR_OFFSET UNITYSDK_OFFSET(0xA8174F0)

inline static constexpr unsigned int EntranceHUDButtonCfg_TypeDefinitionIndex = 3102;

class EntranceHUDButtonCfg : public ::System::Object
{
public:
	::miHoYo::HYG::Localization::TextMapContent* buttonName; // 0x10
	::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Boolean>* showCondition; // 0x18
	::System::String* inputAction; // 0x20
	::System::String* buttonIcon; // 0x28
	::System::Int32 priority; // 0x30
	::System::UInt32 tutorialKey; // 0x34
	::miHoYo::HYG::Input::JoyPadKeyTip joyPadKeyTip; // 0x38
	::miHoYo::HYG::HUDButtonAnimType animType; // 0x3C
	::miHoYo::HYG::Input::KeyMouseTip keyMouseTip; // 0x40
	::miHoYo::HYG::FunctionEntranceType buttonId; // 0x44

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ENTRANCEHUDBUTTONCFG__CTOR_OFFSET))(this);
	}

	::System::Boolean get_IsShow()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + ENTRANCEHUDBUTTONCFG_GET_ISSHOW_OFFSET))(this);
	}

	static ::System::Collections::Generic::IEnumerable_1<::System::String*>* GetInputActionNames()
	{
		return ((::System::Collections::Generic::IEnumerable_1<::System::String*>*(*)())((::PBYTE)hIl2Cpp + ENTRANCEHUDBUTTONCFG_GETINPUTACTIONNAMES_OFFSET))();
	}

	::System::UInt32 GetMainKey()
	{
		return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + ENTRANCEHUDBUTTONCFG_GETMAINKEY_OFFSET))(this);
	}

	::System::String* get_Desc()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + ENTRANCEHUDBUTTONCFG_GET_DESC_OFFSET))(this);
	}

	::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + ENTRANCEHUDBUTTONCFG_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
	}

	::System::String* get_Key()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + ENTRANCEHUDBUTTONCFG_GET_KEY_OFFSET))(this);
	}
};
