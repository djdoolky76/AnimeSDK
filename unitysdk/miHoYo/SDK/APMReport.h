#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MiHoYo/SDK/H5logGeneralReport_LogLevel.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define MIHOYO_SDK_APMREPORT_ERROR_OFFSET UNITYSDK_OFFSET(0x851F030)
#define MIHOYO_SDK_APMREPORT_ESCAPE_OFFSET UNITYSDK_OFFSET(0x851F040)
#define MIHOYO_SDK_APMREPORT_EVENT_OFFSET UNITYSDK_OFFSET(0x8519260)
#define MIHOYO_SDK_APMREPORT_REPORT_OFFSET UNITYSDK_OFFSET(0x851EEA0)
#define MIHOYO_SDK_APMREPORT_WARNING_OFFSET UNITYSDK_OFFSET(0x851EE90)

namespace MiHoYo::SDK
{
	inline static constexpr unsigned int APMReport_TypeDefinitionIndex = 46907;

	class APMReport : public ::System::Object
	{
	public:
		// static const ::System::String* MODULE; // 0x0

		static ::System::Void Warning(::System::String* AE7193F34748BCC2, ::System::String* E4F2DCCA5EBA2BCF)
		{
			return ((::System::Void(*)(::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_APMREPORT_WARNING_OFFSET))(AE7193F34748BCC2, E4F2DCCA5EBA2BCF);
		}

		static ::System::Void Report(::System::String* AE7193F34748BCC2, ::System::String* E4F2DCCA5EBA2BCF, ::MiHoYo::SDK::H5logGeneralReport_LogLevel B87F71C1D8C0A03E)
		{
			return ((::System::Void(*)(::System::String*, ::System::String*, ::MiHoYo::SDK::H5logGeneralReport_LogLevel))((::PBYTE)hIl2Cpp + MIHOYO_SDK_APMREPORT_REPORT_OFFSET))(AE7193F34748BCC2, E4F2DCCA5EBA2BCF, B87F71C1D8C0A03E);
		}

		static ::System::Void Error(::System::String* AE7193F34748BCC2, ::System::String* E4F2DCCA5EBA2BCF)
		{
			return ((::System::Void(*)(::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_APMREPORT_ERROR_OFFSET))(AE7193F34748BCC2, E4F2DCCA5EBA2BCF);
		}

		static ::System::Void Event(::System::String* AE7193F34748BCC2, ::System::String* E4F2DCCA5EBA2BCF)
		{
			return ((::System::Void(*)(::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_APMREPORT_EVENT_OFFSET))(AE7193F34748BCC2, E4F2DCCA5EBA2BCF);
		}

		static ::System::String* Escape(::System::String* E195662459BB85EA)
		{
			return ((::System::String*(*)(::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_APMREPORT_ESCAPE_OFFSET))(E195662459BB85EA);
		}
	};
}
