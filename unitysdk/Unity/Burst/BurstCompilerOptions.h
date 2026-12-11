#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }
namespace System::Reflection { class MemberInfo; }
namespace Unity::Burst { class BurstCompileAttribute; }

#define UNITY_BURST_BURSTCOMPILEROPTIONS_CHECKISSECONDARYUNITYPROCESS_OFFSET UNITYSDK_OFFSET(0x14B2C800)
#define UNITY_BURST_BURSTCOMPILEROPTIONS_GETBURSTCOMPILEATTRIBUTE_OFFSET UNITYSDK_OFFSET(0x14B2CCC0)
#define UNITY_BURST_BURSTCOMPILEROPTIONS_GET_ENABLEBURSTCOMPILATION_OFFSET UNITYSDK_OFFSET(0x14B2CC60)
#define UNITY_BURST_BURSTCOMPILEROPTIONS_GET_ISGLOBAL_OFFSET UNITYSDK_OFFSET(0x14B2C810)
#define UNITY_BURST_BURSTCOMPILEROPTIONS_GET_OPTIONSCHANGED_OFFSET UNITYSDK_OFFSET(0x14B2CC50)
#define UNITY_BURST_BURSTCOMPILEROPTIONS_HASBURSTCOMPILEATTRIBUTE_OFFSET UNITYSDK_OFFSET(0x14B2D110)
#define UNITY_BURST_BURSTCOMPILEROPTIONS_MAYBETRIGGERRECOMPILATION_OFFSET UNITYSDK_OFFSET(0x14B2C870)
#define UNITY_BURST_BURSTCOMPILEROPTIONS_ONOPTIONSCHANGED_OFFSET UNITYSDK_OFFSET(0x14B2C850)
#define UNITY_BURST_BURSTCOMPILEROPTIONS_SET_ENABLEBURSTCOMPILATION_OFFSET UNITYSDK_OFFSET(0x14B2C950)
#define UNITY_BURST_BURSTCOMPILEROPTIONS_SET_ENABLEBURSTSAFETYCHECKS_OFFSET UNITYSDK_OFFSET(0x14B2C820)
#define UNITY_BURST_BURSTCOMPILEROPTIONS_TRYGETATTRIBUTE_OFFSET UNITYSDK_OFFSET(0x14B2CC70)
#define UNITY_BURST_BURSTCOMPILEROPTIONS__CCTOR_OFFSET UNITYSDK_OFFSET(0x14B2C9E0)
#define UNITY_BURST_BURSTCOMPILEROPTIONS__CTOR_OFFSET UNITYSDK_OFFSET(0x14B2C880)

namespace Unity::Burst
{
	inline static constexpr unsigned int BurstCompilerOptions_TypeDefinitionIndex = 60856;

	class BurstCompilerOptions : public ::System::Object
	{
	public:
		static ::System::Boolean* StaticGet_ForceBurstCompilationSynchronously()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(BurstCompilerOptions_TypeDefinitionIndex)->GetStaticField(0xA7C0, 1);
		}
		static ::System::Boolean* StaticGet_IsSecondaryUnityProcess()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(BurstCompilerOptions_TypeDefinitionIndex)->GetStaticField(0xA7C1, 1);
		}
		static ::System::Boolean* StaticGet_ForceDisableBurstCompilation()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(BurstCompilerOptions_TypeDefinitionIndex)->GetStaticField(0xA7C2, 1);
		}
		::System::Action* _OptionsChanged_k__BackingField; // 0x10
		::System::Boolean _enableBurstCompilation; // 0x18
		::System::Boolean _enableBurstSafetyChecks; // 0x19
		::System::Boolean _IsGlobal_k__BackingField; // 0x1A

		::System::Void _ctor(::System::Boolean FF87A5BFFD76B829)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITY_BURST_BURSTCOMPILEROPTIONS__CTOR_OFFSET))(this, FF87A5BFFD76B829);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITY_BURST_BURSTCOMPILEROPTIONS__CCTOR_OFFSET))();
		}

		static ::System::Boolean CheckIsSecondaryUnityProcess()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + UNITY_BURST_BURSTCOMPILEROPTIONS_CHECKISSECONDARYUNITYPROCESS_OFFSET))();
		}

		::System::Boolean get_IsGlobal()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITY_BURST_BURSTCOMPILEROPTIONS_GET_ISGLOBAL_OFFSET))(this);
		}

		::System::Void set_EnableBurstSafetyChecks(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITY_BURST_BURSTCOMPILEROPTIONS_SET_ENABLEBURSTSAFETYCHECKS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_EnableBurstCompilation(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITY_BURST_BURSTCOMPILEROPTIONS_SET_ENABLEBURSTCOMPILATION_OFFSET))(this, E195662459BB85EA);
		}

		::System::Action* get_OptionsChanged()
		{
			return ((::System::Action*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITY_BURST_BURSTCOMPILEROPTIONS_GET_OPTIONSCHANGED_OFFSET))(this);
		}

		::System::Void MaybeTriggerRecompilation()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITY_BURST_BURSTCOMPILEROPTIONS_MAYBETRIGGERRECOMPILATION_OFFSET))(this);
		}

		::System::Boolean get_EnableBurstCompilation()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITY_BURST_BURSTCOMPILEROPTIONS_GET_ENABLEBURSTCOMPILATION_OFFSET))(this);
		}

		static ::System::Boolean TryGetAttribute(::System::Reflection::MemberInfo* E5FB7B2459A7C620, ::Unity::Burst::BurstCompileAttribute*& FD09AA06E7644632)
		{
			return ((::System::Boolean(*)(::System::Reflection::MemberInfo*, ::Unity::Burst::BurstCompileAttribute*&))((::PBYTE)hIl2Cpp + UNITY_BURST_BURSTCOMPILEROPTIONS_TRYGETATTRIBUTE_OFFSET))(E5FB7B2459A7C620, FD09AA06E7644632);
		}

		static ::System::Boolean HasBurstCompileAttribute(::System::Reflection::MemberInfo* E5FB7B2459A7C620)
		{
			return ((::System::Boolean(*)(::System::Reflection::MemberInfo*))((::PBYTE)hIl2Cpp + UNITY_BURST_BURSTCOMPILEROPTIONS_HASBURSTCOMPILEATTRIBUTE_OFFSET))(E5FB7B2459A7C620);
		}

		static ::Unity::Burst::BurstCompileAttribute* GetBurstCompileAttribute(::System::Reflection::MemberInfo* EB5A91F0FF40CB5F)
		{
			return ((::Unity::Burst::BurstCompileAttribute*(*)(::System::Reflection::MemberInfo*))((::PBYTE)hIl2Cpp + UNITY_BURST_BURSTCOMPILEROPTIONS_GETBURSTCOMPILEATTRIBUTE_OFFSET))(EB5A91F0FF40CB5F);
		}

		::System::Void OnOptionsChanged()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITY_BURST_BURSTCOMPILEROPTIONS_ONOPTIONSCHANGED_OFFSET))(this);
		}
	};
}
