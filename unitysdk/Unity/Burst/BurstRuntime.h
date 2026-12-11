#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define UNITY_BURST_BURSTRUNTIME_HASHSTRINGWITHFNV1A64_OFFSET UNITYSDK_OFFSET(0x14B34830)
#define UNITY_BURST_BURSTRUNTIME_LOG_OFFSET UNITYSDK_OFFSET(0x14B34810)
#define UNITY_BURST_BURSTRUNTIME_PREVENTREQUIREDATTRIBUTESTRIP_OFFSET UNITYSDK_OFFSET(0x14B348B0)
#define UNITY_BURST_BURSTRUNTIME_RUNTIMELOG_OFFSET UNITYSDK_OFFSET(0x14B34890)

namespace Unity::Burst
{
	inline static constexpr unsigned int BurstRuntime_TypeDefinitionIndex = 60906;

	class BurstRuntime : public ::System::Object
	{
	public:
		static ::System::Void Log(::PVOID E4F2DCCA5EBA2BCF, ::System::Int32 EDFF36B87DA73E2D, ::PVOID F13DBDEDEC1CD97D, ::System::Int32 EB0DAE725B00DFBB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITY_BURST_BURSTRUNTIME_LOG_OFFSET))(E4F2DCCA5EBA2BCF, EDFF36B87DA73E2D, F13DBDEDEC1CD97D, EB0DAE725B00DFBB);
		}

		static ::System::Int64 HashStringWithFNV1A64(::System::String* A2844BA7B3ADC246)
		{
			return ((::System::Int64(*)(::System::String*))((::PBYTE)hIl2Cpp + UNITY_BURST_BURSTRUNTIME_HASHSTRINGWITHFNV1A64_OFFSET))(A2844BA7B3ADC246);
		}

		static ::System::Void RuntimeLog(::PVOID E4F2DCCA5EBA2BCF, ::System::Int32 EDFF36B87DA73E2D, ::PVOID F13DBDEDEC1CD97D, ::System::Int32 EB0DAE725B00DFBB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITY_BURST_BURSTRUNTIME_RUNTIMELOG_OFFSET))(E4F2DCCA5EBA2BCF, EDFF36B87DA73E2D, F13DBDEDEC1CD97D, EB0DAE725B00DFBB);
		}

		static ::System::Void PreventRequiredAttributeStrip()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITY_BURST_BURSTRUNTIME_PREVENTREQUIREDATTRIBUTESTRIP_OFFSET))();
		}
	};
}
