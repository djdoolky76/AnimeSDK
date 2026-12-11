#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/ZenFulcrum/EmbeddedBrowser/ZFDefines_ReportEventAction.h"
#include "unitysdk/ZenFulcrum/EmbeddedBrowser/ZFDefines_ReportEventFrameType.h"
#include "unitysdk/ZenFulcrum/EmbeddedBrowser/ZFDefines_ReportEventParamOffset.h"
#include "unitysdk/ZenFulcrum/EmbeddedBrowser/ZFDefines_ReportEventType.h"

#define ZENFULCRUM_EMBEDDEDBROWSER_ZFDEFINES_HASREPORTEVENTS_OFFSET UNITYSDK_OFFSET(0x153893A0)
#define ZENFULCRUM_EMBEDDEDBROWSER_ZFDEFINES_HASREPORTEVENT_OFFSET UNITYSDK_OFFSET(0x15389400)
#define ZENFULCRUM_EMBEDDEDBROWSER_ZFDEFINES_PARSEEVENTPARAM_OFFSET UNITYSDK_OFFSET(0x153893E0)
#define ZENFULCRUM_EMBEDDEDBROWSER_ZFDEFINES_REPORTFRAMEPARAM1_OFFSET UNITYSDK_OFFSET(0x153893F0)
#define ZENFULCRUM_EMBEDDEDBROWSER_ZFDEFINES__CTOR_OFFSET UNITYSDK_OFFSET(0x153893D0)

namespace ZenFulcrum::EmbeddedBrowser
{
	inline static constexpr unsigned int ZFDefines_TypeDefinitionIndex = 56428;

	class ZFDefines : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ZENFULCRUM_EMBEDDEDBROWSER_ZFDEFINES__CTOR_OFFSET))(this);
		}

		static ::System::Boolean HasReportEvents()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + ZENFULCRUM_EMBEDDEDBROWSER_ZFDEFINES_HASREPORTEVENTS_OFFSET))();
		}

		static ::System::Int32 ParseEventParam(::System::Int64 BDB1B0C2BB1F3569, ::ZenFulcrum::EmbeddedBrowser::ZFDefines_ReportEventParamOffset A9B543FB0CE9D405)
		{
			return ((::System::Int32(*)(::System::Int64, ::ZenFulcrum::EmbeddedBrowser::ZFDefines_ReportEventParamOffset))((::PBYTE)hIl2Cpp + ZENFULCRUM_EMBEDDEDBROWSER_ZFDEFINES_PARSEEVENTPARAM_OFFSET))(BDB1B0C2BB1F3569, A9B543FB0CE9D405);
		}

		static ::System::Int32 ReportFrameParam1(::ZenFulcrum::EmbeddedBrowser::ZFDefines_ReportEventAction A2C5DD1953B34F00, ::ZenFulcrum::EmbeddedBrowser::ZFDefines_ReportEventFrameType BD3C0A0425CB0828)
		{
			return ((::System::Int32(*)(::ZenFulcrum::EmbeddedBrowser::ZFDefines_ReportEventAction, ::ZenFulcrum::EmbeddedBrowser::ZFDefines_ReportEventFrameType))((::PBYTE)hIl2Cpp + ZENFULCRUM_EMBEDDEDBROWSER_ZFDEFINES_REPORTFRAMEPARAM1_OFFSET))(A2C5DD1953B34F00, BD3C0A0425CB0828);
		}

		static ::System::Boolean HasReportEvent(::ZenFulcrum::EmbeddedBrowser::ZFDefines_ReportEventType F001312809ED3B48)
		{
			return ((::System::Boolean(*)(::ZenFulcrum::EmbeddedBrowser::ZFDefines_ReportEventType))((::PBYTE)hIl2Cpp + ZENFULCRUM_EMBEDDEDBROWSER_ZFDEFINES_HASREPORTEVENT_OFFSET))(F001312809ED3B48);
		}
	};
}
