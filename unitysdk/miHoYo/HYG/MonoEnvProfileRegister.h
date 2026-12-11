#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG { class MonoEnvProfileRegister_EnvProfileContext; }

#define MIHOYO_HYG_MONOENVPROFILEREGISTER_BEGINLERP_OFFSET UNITYSDK_OFFSET(0xCC55A60)
#define MIHOYO_HYG_MONOENVPROFILEREGISTER_CHANGE2CONTEXT_1_OFFSET UNITYSDK_OFFSET(0xCC56D70)
#define MIHOYO_HYG_MONOENVPROFILEREGISTER_CHANGE2CONTEXT_OFFSET UNITYSDK_OFFSET(0xCC55E30)
#define MIHOYO_HYG_MONOENVPROFILEREGISTER_DOONENABLE_OFFSET UNITYSDK_OFFSET(0xCC56500)
#define MIHOYO_HYG_MONOENVPROFILEREGISTER_EFFECTCONTEXT_OFFSET UNITYSDK_OFFSET(0xCC55950)
#define MIHOYO_HYG_MONOENVPROFILEREGISTER_ENABLEOVERLAP_OFFSET UNITYSDK_OFFSET(0xCC57320)
#define MIHOYO_HYG_MONOENVPROFILEREGISTER_FLUSHPENDINGREGISTRATIONS_OFFSET UNITYSDK_OFFSET(0xCC562C0)
#define MIHOYO_HYG_MONOENVPROFILEREGISTER_GET_ISREGISTRATIONSUSPENDED_OFFSET UNITYSDK_OFFSET(0xCC55920)
#define MIHOYO_HYG_MONOENVPROFILEREGISTER_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xCC57040)
#define MIHOYO_HYG_MONOENVPROFILEREGISTER_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xCC56870)
#define MIHOYO_HYG_MONOENVPROFILEREGISTER_ONENABLE_OFFSET UNITYSDK_OFFSET(0xCC56B10)
#define MIHOYO_HYG_MONOENVPROFILEREGISTER_ONLIGHTWEIGHTACTIVATE_OFFSET UNITYSDK_OFFSET(0xCC56CD0)
#define MIHOYO_HYG_MONOENVPROFILEREGISTER_ONLIGHTWEIGHTDEACTIVATE_OFFSET UNITYSDK_OFFSET(0xCC570E0)
#define MIHOYO_HYG_MONOENVPROFILEREGISTER_REGISTERPROFILE_OFFSET UNITYSDK_OFFSET(0xCC55CA0)
#define MIHOYO_HYG_MONOENVPROFILEREGISTER_RESUMEGLOBALREGISTRATION_OFFSET UNITYSDK_OFFSET(0xCC57230)
#define MIHOYO_HYG_MONOENVPROFILEREGISTER_SUSPENDGLOBALREGISTRATION_OFFSET UNITYSDK_OFFSET(0xCC57180)
#define MIHOYO_HYG_MONOENVPROFILEREGISTER_UNEFFECTCONTEXT_OFFSET UNITYSDK_OFFSET(0xCC56140)
#define MIHOYO_HYG_MONOENVPROFILEREGISTER_UNREGISTERPROFILE_OFFSET UNITYSDK_OFFSET(0xCC56710)
#define MIHOYO_HYG_MONOENVPROFILEREGISTER__CCTOR_OFFSET UNITYSDK_OFFSET(0xCC56220)
#define MIHOYO_HYG_MONOENVPROFILEREGISTER__CTOR_OFFSET UNITYSDK_OFFSET(0xCC56F90)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int MonoEnvProfileRegister_TypeDefinitionIndex = 15761;

	class MonoEnvProfileRegister : public ::UnityEngine::MonoBehaviour
	{
	public:
		static ::System::Collections::Generic::List_1<::miHoYo::HYG::MonoEnvProfileRegister*>** StaticGet__pendingRegisters()
		{
			return (::System::Collections::Generic::List_1<::miHoYo::HYG::MonoEnvProfileRegister*>**)Il2CppClass::FromTypeDefinitionIndex(MonoEnvProfileRegister_TypeDefinitionIndex)->GetStaticField(0x10158, 2);
		}
		static ::System::Int32* StaticGet__globalSuspendCount()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(MonoEnvProfileRegister_TypeDefinitionIndex)->GetStaticField(0x8E4C, 1);
		}
		::System::Boolean _isPendingEnable; // 0x20
		::System::Byte _padding0[0x7];
		::System::Collections::Generic::List_1<::System::Object*>* EnvProfileContexts; // 0x28
		::System::Boolean bCloseEnvOverlap; // 0x30
		::System::Byte _padding1[0x7];
		::miHoYo::HYG::MonoEnvProfileRegister_EnvProfileContext* _inEffectContext; // 0x38

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_MONOENVPROFILEREGISTER__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MONOENVPROFILEREGISTER__CTOR_OFFSET))(this);
		}

		static ::System::Boolean get_IsRegistrationSuspended()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_MONOENVPROFILEREGISTER_GET_ISREGISTRATIONSUSPENDED_OFFSET))();
		}

		::System::Void EffectContext(::miHoYo::HYG::MonoEnvProfileRegister_EnvProfileContext* E6FCC4517BE0C7DC)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::MonoEnvProfileRegister_EnvProfileContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MONOENVPROFILEREGISTER_EFFECTCONTEXT_OFFSET))(this, E6FCC4517BE0C7DC);
		}

		::System::Void Change2Context(::System::String* A4976DFCF4542F84)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MONOENVPROFILEREGISTER_CHANGE2CONTEXT_OFFSET))(this, A4976DFCF4542F84);
		}

		static ::System::Void FlushPendingRegistrations()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_MONOENVPROFILEREGISTER_FLUSHPENDINGREGISTRATIONS_OFFSET))();
		}

		::System::Void UnRegisterProfile()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MONOENVPROFILEREGISTER_UNREGISTERPROFILE_OFFSET))(this);
		}

		::System::Void OnDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MONOENVPROFILEREGISTER_ONDISABLE_OFFSET))(this);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MONOENVPROFILEREGISTER_ONENABLE_OFFSET))(this);
		}

		::System::Void OnLightweightActivate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MONOENVPROFILEREGISTER_ONLIGHTWEIGHTACTIVATE_OFFSET))(this);
		}

		::System::Void Change2Context_1(::System::Int32 A49D34EC4D431153)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MONOENVPROFILEREGISTER_CHANGE2CONTEXT_1_OFFSET))(this, A49D34EC4D431153);
		}

		::System::Void OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MONOENVPROFILEREGISTER_ONDESTROY_OFFSET))(this);
		}

		::System::Void OnLightweightDeactivate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MONOENVPROFILEREGISTER_ONLIGHTWEIGHTDEACTIVATE_OFFSET))(this);
		}

		::System::Void DoOnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MONOENVPROFILEREGISTER_DOONENABLE_OFFSET))(this);
		}

		static ::System::Void SuspendGlobalRegistration()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_MONOENVPROFILEREGISTER_SUSPENDGLOBALREGISTRATION_OFFSET))();
		}

		static ::System::Void ResumeGlobalRegistration()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_MONOENVPROFILEREGISTER_RESUMEGLOBALREGISTRATION_OFFSET))();
		}

		::System::Void RegisterProfile(::miHoYo::HYG::MonoEnvProfileRegister_EnvProfileContext* E6FCC4517BE0C7DC)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::MonoEnvProfileRegister_EnvProfileContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MONOENVPROFILEREGISTER_REGISTERPROFILE_OFFSET))(this, E6FCC4517BE0C7DC);
		}

		::System::Void UnEffectContext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MONOENVPROFILEREGISTER_UNEFFECTCONTEXT_OFFSET))(this);
		}

		::System::Void BeginLerp(::miHoYo::HYG::MonoEnvProfileRegister_EnvProfileContext* E6FCC4517BE0C7DC, ::System::Single F117D6EABE60D695, ::System::Boolean AEA938558723C428)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::MonoEnvProfileRegister_EnvProfileContext*, ::System::Single, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MONOENVPROFILEREGISTER_BEGINLERP_OFFSET))(this, E6FCC4517BE0C7DC, F117D6EABE60D695, AEA938558723C428);
		}

		::System::Boolean EnableOverlap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MONOENVPROFILEREGISTER_ENABLEOVERLAP_OFFSET))(this);
		}
	};
}
