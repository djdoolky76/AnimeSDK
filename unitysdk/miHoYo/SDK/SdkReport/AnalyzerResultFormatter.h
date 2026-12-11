#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MiHoYo::SDK { class JSONNode; }
namespace MiHoYo::SDK::ReporterUtil { template <typename T> class AnalyzerResult_1; }
namespace System { class String; }

#define MIHOYO_SDK_SDKREPORT_ANALYZERRESULTFORMATTER_ANALYZERRESULTTOJSON_OFFSET UNITYSDK_OFFSET(0x84F3770)
#define MIHOYO_SDK_SDKREPORT_ANALYZERRESULTFORMATTER_BUILDJSON_1_OFFSET UNITYSDK_OFFSET(0x84F3DA0)
#define MIHOYO_SDK_SDKREPORT_ANALYZERRESULTFORMATTER_BUILDJSON_OFFSET UNITYSDK_OFFSET(0x84F3260)
#define MIHOYO_SDK_SDKREPORT_ANALYZERRESULTFORMATTER_CREATEEMPTYNOTE_OFFSET UNITYSDK_OFFSET(0x84F3230)
#define MIHOYO_SDK_SDKREPORT_ANALYZERRESULTFORMATTER_FILLHEADERS_OFFSET UNITYSDK_OFFSET(0x84F33C0)
#define MIHOYO_SDK_SDKREPORT_ANALYZERRESULTFORMATTER__CTOR_OFFSET UNITYSDK_OFFSET(0x84F3D90)

namespace MiHoYo::SDK::SdkReport
{
	inline static constexpr unsigned int AnalyzerResultFormatter_TypeDefinitionIndex = 46852;

	class AnalyzerResultFormatter : public ::System::Object
	{
	public:
		// static const ::System::String* NodeNameLogTime; // 0x0
		// static const ::System::String* NodeNamePerformanceType; // 0x0
		// static const ::System::String* NodeNameAppLaunchId; // 0x0
		// static const ::System::String* NodeNameWebViewUrl; // 0x0
		// static const ::System::String* NodeNameWebViewLaunchId; // 0x0
		// static const ::System::String* NodeNameMainAvg; // 0x0
		// static const ::System::String* NodeNameFractionAvg; // 0x0
		// static const ::System::String* NodeNameDuration; // 0x0
		// static const ::System::String* NodeNameEvent; // 0x0
		// static const ::System::String* NodeNameStage; // 0x0
		// static const ::System::String* NodeNameSamplesCount; // 0x0
		// static const ::System::String* NodeNameRenderMethod; // 0x0

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_SDKREPORT_ANALYZERRESULTFORMATTER__CTOR_OFFSET))(this);
		}

		::MiHoYo::SDK::JSONNode* CreateEmptyNote()
		{
			return ((::MiHoYo::SDK::JSONNode*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_SDKREPORT_ANALYZERRESULTFORMATTER_CREATEEMPTYNOTE_OFFSET))(this);
		}

		::MiHoYo::SDK::JSONNode* BuildJSON(::System::String* AE7193F34748BCC2, ::System::String* F0E30BBDBC91BEFB, ::System::Int64 AFD5C6E23FE127FA, ::MiHoYo::SDK::JSONNode* B689296A1EA608B3)
		{
			return ((::MiHoYo::SDK::JSONNode*(*)(::PVOID, ::System::String*, ::System::String*, ::System::Int64, ::MiHoYo::SDK::JSONNode*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_SDKREPORT_ANALYZERRESULTFORMATTER_BUILDJSON_OFFSET))(this, AE7193F34748BCC2, F0E30BBDBC91BEFB, AFD5C6E23FE127FA, B689296A1EA608B3);
		}

		::MiHoYo::SDK::JSONNode* FillHeaders(::System::String* F5A00129B31EBC0C, ::System::String* AEB3F49B46F918B6, ::MiHoYo::SDK::JSONNode* B689296A1EA608B3)
		{
			return ((::MiHoYo::SDK::JSONNode*(*)(::PVOID, ::System::String*, ::System::String*, ::MiHoYo::SDK::JSONNode*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_SDKREPORT_ANALYZERRESULTFORMATTER_FILLHEADERS_OFFSET))(this, F5A00129B31EBC0C, AEB3F49B46F918B6, B689296A1EA608B3);
		}

		::MiHoYo::SDK::JSONNode* AnalyzerResultToJson(::MiHoYo::SDK::ReporterUtil::AnalyzerResult_1<::System::Int64>* EA4F97DD668BF1E6, ::MiHoYo::SDK::JSONNode* B689296A1EA608B3)
		{
			return ((::MiHoYo::SDK::JSONNode*(*)(::PVOID, ::MiHoYo::SDK::ReporterUtil::AnalyzerResult_1<::System::Int64>*, ::MiHoYo::SDK::JSONNode*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_SDKREPORT_ANALYZERRESULTFORMATTER_ANALYZERRESULTTOJSON_OFFSET))(this, EA4F97DD668BF1E6, B689296A1EA608B3);
		}

		::MiHoYo::SDK::JSONNode* BuildJSON_1(::MiHoYo::SDK::ReporterUtil::AnalyzerResult_1<::System::Int64>* EA4F97DD668BF1E6, ::System::String* AE7193F34748BCC2, ::System::String* F0E30BBDBC91BEFB, ::MiHoYo::SDK::JSONNode* B689296A1EA608B3)
		{
			return ((::MiHoYo::SDK::JSONNode*(*)(::PVOID, ::MiHoYo::SDK::ReporterUtil::AnalyzerResult_1<::System::Int64>*, ::System::String*, ::System::String*, ::MiHoYo::SDK::JSONNode*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_SDKREPORT_ANALYZERRESULTFORMATTER_BUILDJSON_1_OFFSET))(this, EA4F97DD668BF1E6, AE7193F34748BCC2, F0E30BBDBC91BEFB, B689296A1EA608B3);
		}
	};
}
