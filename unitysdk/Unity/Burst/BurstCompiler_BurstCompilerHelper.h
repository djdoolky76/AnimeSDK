#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Delegate; }
namespace Unity::Burst { class BurstCompiler_BurstCompilerHelper_IsBurstEnabledDelegate; }

#define UNITY_BURST_BURSTCOMPILER_BURSTCOMPILERHELPER_DISCARDEDMETHOD_OFFSET UNITYSDK_OFFSET(0x14B2DE70)
#define UNITY_BURST_BURSTCOMPILER_BURSTCOMPILERHELPER_ISBURSTENABLED_BURSTMANAGED_OFFSET UNITYSDK_OFFSET(0x14B2DF30)
#define UNITY_BURST_BURSTCOMPILER_BURSTCOMPILERHELPER_ISBURSTENABLED_OFFSET UNITYSDK_OFFSET(0x14B2DD00)
#define UNITY_BURST_BURSTCOMPILER_BURSTCOMPILERHELPER_ISCOMPILEDBYBURST_OFFSET UNITYSDK_OFFSET(0x14B2DE80)
#define UNITY_BURST_BURSTCOMPILER_BURSTCOMPILERHELPER__CCTOR_OFFSET UNITYSDK_OFFSET(0x14B2DEB0)

namespace Unity::Burst
{
	inline static constexpr unsigned int BurstCompiler_BurstCompilerHelper_TypeDefinitionIndex = 60864;

	class BurstCompiler_BurstCompilerHelper : public ::System::Object
	{
	public:
		static ::Unity::Burst::BurstCompiler_BurstCompilerHelper_IsBurstEnabledDelegate** StaticGet_IsBurstEnabledImpl()
		{
			return (::Unity::Burst::BurstCompiler_BurstCompilerHelper_IsBurstEnabledDelegate**)Il2CppClass::FromTypeDefinitionIndex(BurstCompiler_BurstCompilerHelper_TypeDefinitionIndex)->GetStaticField(0x278C8, 2);
		}
		static ::System::Boolean* StaticGet_IsBurstGenerated()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(BurstCompiler_BurstCompilerHelper_TypeDefinitionIndex)->GetStaticField(0xA7E9, 1);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITY_BURST_BURSTCOMPILER_BURSTCOMPILERHELPER__CCTOR_OFFSET))();
		}

		static ::System::Boolean IsBurstEnabled()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + UNITY_BURST_BURSTCOMPILER_BURSTCOMPILERHELPER_ISBURSTENABLED_OFFSET))();
		}

		static ::System::Void DiscardedMethod(::System::Boolean& E195662459BB85EA)
		{
			return ((::System::Void(*)(::System::Boolean&))((::PBYTE)hIl2Cpp + UNITY_BURST_BURSTCOMPILER_BURSTCOMPILERHELPER_DISCARDEDMETHOD_OFFSET))(E195662459BB85EA);
		}

		static ::System::Boolean IsCompiledByBurst(::System::Delegate* E10983F8399D5C7C)
		{
			return ((::System::Boolean(*)(::System::Delegate*))((::PBYTE)hIl2Cpp + UNITY_BURST_BURSTCOMPILER_BURSTCOMPILERHELPER_ISCOMPILEDBYBURST_OFFSET))(E10983F8399D5C7C);
		}

		static ::System::Boolean IsBurstEnabled_BurstManaged()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + UNITY_BURST_BURSTCOMPILER_BURSTCOMPILERHELPER_ISBURSTENABLED_BURSTMANAGED_OFFSET))();
		}
	};
}
