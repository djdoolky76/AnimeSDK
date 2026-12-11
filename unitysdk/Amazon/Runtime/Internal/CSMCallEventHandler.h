#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/Runtime/Internal/PipelineHandler.h"

namespace Amazon::Runtime { class IExecutionContext; }
namespace Amazon::Runtime { class IRequestContext; }
namespace System { class Exception; }
namespace System::Diagnostics { class Stopwatch; }

#define AMAZON_RUNTIME_INTERNAL_CSMCALLEVENTHANDLER_CAPTURECSMCALLEVENTEXCEPTIONDATA_OFFSET UNITYSDK_OFFSET(0xD55F4A0)
#define AMAZON_RUNTIME_INTERNAL_CSMCALLEVENTHANDLER_CSMCALLEVENTMETRICSCAPTURE_OFFSET UNITYSDK_OFFSET(0xD55F980)
#define AMAZON_RUNTIME_INTERNAL_CSMCALLEVENTHANDLER_INVOKESYNC_OFFSET UNITYSDK_OFFSET(0xD55F1F0)
#define AMAZON_RUNTIME_INTERNAL_CSMCALLEVENTHANDLER_PREINVOKE_OFFSET UNITYSDK_OFFSET(0xD55F450)
#define AMAZON_RUNTIME_INTERNAL_CSMCALLEVENTHANDLER__CTOR_OFFSET UNITYSDK_OFFSET(0xD55F970)

namespace Amazon::Runtime::Internal
{
	inline static constexpr unsigned int CSMCallEventHandler_TypeDefinitionIndex = 40842;

	class CSMCallEventHandler : public ::Amazon::Runtime::Internal::PipelineHandler
	{
	public:
		::System::Diagnostics::Stopwatch* stopWatch; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_CSMCALLEVENTHANDLER__CTOR_OFFSET))(this);
		}

		::System::Void InvokeSync(::Amazon::Runtime::IExecutionContext* A4EB62C3BCA300DC)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::Runtime::IExecutionContext*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_CSMCALLEVENTHANDLER_INVOKESYNC_OFFSET))(this, A4EB62C3BCA300DC);
		}

		::System::Void PreInvoke(::Amazon::Runtime::IExecutionContext* A4EB62C3BCA300DC)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::Runtime::IExecutionContext*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_CSMCALLEVENTHANDLER_PREINVOKE_OFFSET))(this, A4EB62C3BCA300DC);
		}

		static ::System::Void CaptureCSMCallEventExceptionData(::Amazon::Runtime::IRequestContext* FFE2F5472A24538E, ::System::Exception* E0E1EC7099D70548)
		{
			return ((::System::Void(*)(::Amazon::Runtime::IRequestContext*, ::System::Exception*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_CSMCALLEVENTHANDLER_CAPTURECSMCALLEVENTEXCEPTIONDATA_OFFSET))(FFE2F5472A24538E, E0E1EC7099D70548);
		}

		::System::Void CSMCallEventMetricsCapture(::Amazon::Runtime::IExecutionContext* A4EB62C3BCA300DC)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::Runtime::IExecutionContext*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_CSMCALLEVENTHANDLER_CSMCALLEVENTMETRICSCAPTURE_OFFSET))(this, A4EB62C3BCA300DC);
		}
	};
}
