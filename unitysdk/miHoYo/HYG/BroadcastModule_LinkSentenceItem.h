#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BFloatsLinkCfg.h"
#include "unitysdk/miHoYo/HYG/BroadcastModule_SentenceItem.h"

#define MIHOYO_HYG_BROADCASTMODULE_LINKSENTENCEITEM_CREATE_OFFSET UNITYSDK_OFFSET(0xB62A9C0)
#define MIHOYO_HYG_BROADCASTMODULE_LINKSENTENCEITEM_GETPRIORITY_OFFSET UNITYSDK_OFFSET(0xB62C650)
#define MIHOYO_HYG_BROADCASTMODULE_LINKSENTENCEITEM_GETTEXTID_OFFSET UNITYSDK_OFFSET(0xB62C7A0)
#define MIHOYO_HYG_BROADCASTMODULE_LINKSENTENCEITEM_GETWEIGHT_OFFSET UNITYSDK_OFFSET(0xB62C500)
#define MIHOYO_HYG_BROADCASTMODULE_LINKSENTENCEITEM_GET_CFG_OFFSET UNITYSDK_OFFSET(0xB62C4F0)
#define MIHOYO_HYG_BROADCASTMODULE_LINKSENTENCEITEM__CTOR_OFFSET UNITYSDK_OFFSET(0xB62C9E0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int BroadcastModule_LinkSentenceItem_TypeDefinitionIndex = 8258;

	class BroadcastModule_LinkSentenceItem : public ::miHoYo::HYG::BroadcastModule_SentenceItem
	{
	public:
		::miHoYo::HYG::ExcelData::BFloatsLinkCfg _cfg; // 0x20
		::System::UInt32 _textID; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BROADCASTMODULE_LINKSENTENCEITEM__CTOR_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BFloatsLinkCfg get_Cfg()
		{
			return ((::miHoYo::HYG::ExcelData::BFloatsLinkCfg(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BROADCASTMODULE_LINKSENTENCEITEM_GET_CFG_OFFSET))(this);
		}

		::System::UInt32 GetWeight()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BROADCASTMODULE_LINKSENTENCEITEM_GETWEIGHT_OFFSET))(this);
		}

		::System::UInt32 GetPriority()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BROADCASTMODULE_LINKSENTENCEITEM_GETPRIORITY_OFFSET))(this);
		}

		::System::UInt32 GetTextID()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BROADCASTMODULE_LINKSENTENCEITEM_GETTEXTID_OFFSET))(this);
		}

		static ::miHoYo::HYG::BroadcastModule_LinkSentenceItem* Create(::miHoYo::HYG::ExcelData::BFloatsLinkCfg B97330BB56ED4A8A)
		{
			return ((::miHoYo::HYG::BroadcastModule_LinkSentenceItem*(*)(::miHoYo::HYG::ExcelData::BFloatsLinkCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BROADCASTMODULE_LINKSENTENCEITEM_CREATE_OFFSET))(B97330BB56ED4A8A);
		}
	};
}
