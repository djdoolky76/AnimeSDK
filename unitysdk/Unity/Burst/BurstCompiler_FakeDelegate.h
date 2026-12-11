#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Reflection { class MethodInfo; }

#define UNITY_BURST_BURSTCOMPILER_FAKEDELEGATE_GET_METHOD_OFFSET UNITYSDK_OFFSET(0x14B2E260)
#define UNITY_BURST_BURSTCOMPILER_FAKEDELEGATE__CTOR_OFFSET UNITYSDK_OFFSET(0x14B2D450)

namespace Unity::Burst
{
	inline static constexpr unsigned int BurstCompiler_FakeDelegate_TypeDefinitionIndex = 60865;

	class BurstCompiler_FakeDelegate : public ::System::Object
	{
	public:
		::System::Reflection::MethodInfo* _Method_k__BackingField; // 0x10

		::System::Void _ctor(::System::Reflection::MethodInfo* E9D95F37F8454EEA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Reflection::MethodInfo*))((::PBYTE)hIl2Cpp + UNITY_BURST_BURSTCOMPILER_FAKEDELEGATE__CTOR_OFFSET))(this, E9D95F37F8454EEA);
		}

		::System::Reflection::MethodInfo* get_Method()
		{
			return ((::System::Reflection::MethodInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITY_BURST_BURSTCOMPILER_FAKEDELEGATE_GET_METHOD_OFFSET))(this);
		}
	};
}
