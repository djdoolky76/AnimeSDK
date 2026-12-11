#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"

namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }
namespace System { class String; }

#define MIHOYO_SDK_TELEMETRYDELEGATE_REPORTTODATAUPLOADDELEGATE_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0x13FEA030)
#define MIHOYO_SDK_TELEMETRYDELEGATE_REPORTTODATAUPLOADDELEGATE_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0x13FEA0A0)
#define MIHOYO_SDK_TELEMETRYDELEGATE_REPORTTODATAUPLOADDELEGATE_INVOKE_OFFSET UNITYSDK_OFFSET(0x13FEA010)
#define MIHOYO_SDK_TELEMETRYDELEGATE_REPORTTODATAUPLOADDELEGATE__CTOR_OFFSET UNITYSDK_OFFSET(0x13FE9F90)

namespace MiHoYo::SDK
{
	inline static constexpr unsigned int TelemetryDelegate_ReportToDataUploadDelegate_TypeDefinitionIndex = 44855;

	class TelemetryDelegate_ReportToDataUploadDelegate : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + MIHOYO_SDK_TELEMETRYDELEGATE_REPORTTODATAUPLOADDELEGATE__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
		}

		::System::Void Invoke(::System::String* E30798FC9FBA315F, ::System::Int32 A299E782D6C666C7, ::System::String* F5A00129B31EBC0C)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Int32, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_TELEMETRYDELEGATE_REPORTTODATAUPLOADDELEGATE_INVOKE_OFFSET))(this, E30798FC9FBA315F, A299E782D6C666C7, F5A00129B31EBC0C);
		}

		::System::IAsyncResult* BeginInvoke(::System::String* E30798FC9FBA315F, ::System::Int32 A299E782D6C666C7, ::System::String* F5A00129B31EBC0C, ::System::AsyncCallback* B3D271288425E9AB, ::System::Object* A3EF192D4A4811CA)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::System::String*, ::System::Int32, ::System::String*, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_TELEMETRYDELEGATE_REPORTTODATAUPLOADDELEGATE_BEGININVOKE_OFFSET))(this, E30798FC9FBA315F, A299E782D6C666C7, F5A00129B31EBC0C, B3D271288425E9AB, A3EF192D4A4811CA);
		}

		::System::Void EndInvoke(::System::IAsyncResult* EA4F97DD668BF1E6)
		{
			return ((::System::Void(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_TELEMETRYDELEGATE_REPORTTODATAUPLOADDELEGATE_ENDINVOKE_OFFSET))(this, EA4F97DD668BF1E6);
		}
	};
}
