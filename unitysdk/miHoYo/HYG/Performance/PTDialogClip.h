#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Performance/PTimelineClipBase.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace miHoYo::HYG::Performance { class DialogCfg; }

#define MIHOYO_HYG_PERFORMANCE_PTDIALOGCLIP_END_OFFSET UNITYSDK_OFFSET(0xC4979F0)
#define MIHOYO_HYG_PERFORMANCE_PTDIALOGCLIP_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC497900)
#define MIHOYO_HYG_PERFORMANCE_PTDIALOGCLIP_INIT_OFFSET UNITYSDK_OFFSET(0xC497780)
#define MIHOYO_HYG_PERFORMANCE_PTDIALOGCLIP_START_OFFSET UNITYSDK_OFFSET(0xC497400)
#define MIHOYO_HYG_PERFORMANCE_PTDIALOGCLIP__CTOR_OFFSET UNITYSDK_OFFSET(0xC4978B0)
#define MIHOYO_HYG_PERFORMANCE_PTDIALOGCLIP__START_B__8_0_OFFSET UNITYSDK_OFFSET(0xC497850)
#define MIHOYO_HYG_PERFORMANCE_PTDIALOGCLIP___IFIXBASEPROXY_END_OFFSET UNITYSDK_OFFSET(0xC4973F0)
#define MIHOYO_HYG_PERFORMANCE_PTDIALOGCLIP___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC497AE0)
#define MIHOYO_HYG_PERFORMANCE_PTDIALOGCLIP___IFIXBASEPROXY_INIT_OFFSET UNITYSDK_OFFSET(0xC4979E0)
#define MIHOYO_HYG_PERFORMANCE_PTDIALOGCLIP___IFIXBASEPROXY_START_OFFSET UNITYSDK_OFFSET(0xC497AD0)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int PTDialogClip_TypeDefinitionIndex = 13030;

	class PTDialogClip : public ::miHoYo::HYG::Performance::PTimelineClipBase
	{
	public:
		::miHoYo::HYG::Performance::DialogCfg* _dialog; // 0x28
		::System::Boolean _isHold; // 0x30
		::System::Boolean _autoHold; // 0x31
		::System::Boolean _dialogComplete; // 0x32
		::System::Byte _padding0[0x1];
		::System::Single _guardPeriodTime; // 0x34
		::System::UInt64 textGuid; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTDIALOGCLIP__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_End()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTDIALOGCLIP___IFIXBASEPROXY_END_OFFSET))(this);
		}

		::System::Void Start()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTDIALOGCLIP_START_OFFSET))(this);
		}

		::System::Void Init()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTDIALOGCLIP_INIT_OFFSET))(this);
		}

		::System::Void _Start_b__8_0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTDIALOGCLIP__START_B__8_0_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTDIALOGCLIP_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void __iFixBaseProxy_Init()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTDIALOGCLIP___IFIXBASEPROXY_INIT_OFFSET))(this);
		}

		::System::Void End()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTDIALOGCLIP_END_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_Start()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTDIALOGCLIP___IFIXBASEPROXY_START_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTDIALOGCLIP___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}
	};
}
