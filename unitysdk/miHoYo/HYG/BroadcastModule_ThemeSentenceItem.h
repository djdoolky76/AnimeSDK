#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BFloatsThemeCfg.h"
#include "unitysdk/miHoYo/HYG/BroadcastModule_SentenceItem.h"

#define MIHOYO_HYG_BROADCASTMODULE_THEMESENTENCEITEM_CREATE_OFFSET UNITYSDK_OFFSET(0xB62A660)
#define MIHOYO_HYG_BROADCASTMODULE_THEMESENTENCEITEM_GETBOOL_OFFSET UNITYSDK_OFFSET(0xB62C240)
#define MIHOYO_HYG_BROADCASTMODULE_THEMESENTENCEITEM_GETPRIORITY_OFFSET UNITYSDK_OFFSET(0xB62BE20)
#define MIHOYO_HYG_BROADCASTMODULE_THEMESENTENCEITEM_GETTEXTID_OFFSET UNITYSDK_OFFSET(0xB62BF70)
#define MIHOYO_HYG_BROADCASTMODULE_THEMESENTENCEITEM_GETWEIGHT_OFFSET UNITYSDK_OFFSET(0xB62BCD0)
#define MIHOYO_HYG_BROADCASTMODULE_THEMESENTENCEITEM_GET_CFG_OFFSET UNITYSDK_OFFSET(0xB62BCC0)
#define MIHOYO_HYG_BROADCASTMODULE_THEMESENTENCEITEM__CTOR_OFFSET UNITYSDK_OFFSET(0xB62C1B0)
#define MIHOYO_HYG_BROADCASTMODULE_THEMESENTENCEITEM___IFIXBASEPROXY_GETBOOL_OFFSET UNITYSDK_OFFSET(0xB62C470)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int BroadcastModule_ThemeSentenceItem_TypeDefinitionIndex = 8256;

	class BroadcastModule_ThemeSentenceItem : public ::miHoYo::HYG::BroadcastModule_SentenceItem
	{
	public:
		::miHoYo::HYG::ExcelData::BFloatsThemeCfg _cfg; // 0x20
		::System::UInt32 _textID; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BROADCASTMODULE_THEMESENTENCEITEM__CTOR_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BFloatsThemeCfg get_Cfg()
		{
			return ((::miHoYo::HYG::ExcelData::BFloatsThemeCfg(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BROADCASTMODULE_THEMESENTENCEITEM_GET_CFG_OFFSET))(this);
		}

		::System::UInt32 GetWeight()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BROADCASTMODULE_THEMESENTENCEITEM_GETWEIGHT_OFFSET))(this);
		}

		::System::UInt32 GetPriority()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BROADCASTMODULE_THEMESENTENCEITEM_GETPRIORITY_OFFSET))(this);
		}

		::System::UInt32 GetTextID()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BROADCASTMODULE_THEMESENTENCEITEM_GETTEXTID_OFFSET))(this);
		}

		static ::miHoYo::HYG::BroadcastModule_ThemeSentenceItem* Create(::miHoYo::HYG::ExcelData::BFloatsThemeCfg B97330BB56ED4A8A)
		{
			return ((::miHoYo::HYG::BroadcastModule_ThemeSentenceItem*(*)(::miHoYo::HYG::ExcelData::BFloatsThemeCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BROADCASTMODULE_THEMESENTENCEITEM_CREATE_OFFSET))(B97330BB56ED4A8A);
		}

		::System::Boolean GetBool()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BROADCASTMODULE_THEMESENTENCEITEM_GETBOOL_OFFSET))(this);
		}

		::System::Boolean __iFixBaseProxy_GetBool()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BROADCASTMODULE_THEMESENTENCEITEM___IFIXBASEPROXY_GETBOOL_OFFSET))(this);
		}
	};
}
