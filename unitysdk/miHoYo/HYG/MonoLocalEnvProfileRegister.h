#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG { class EnviroSkyNew; }
namespace miHoYo::HYG { class MonoLocalEnvProfileRegister_LocalEnvProfileContext; }

#define MIHOYO_HYG_MONOLOCALENVPROFILEREGISTER_CHANGE2CONTEXT_1_OFFSET UNITYSDK_OFFSET(0xD348DF0)
#define MIHOYO_HYG_MONOLOCALENVPROFILEREGISTER_CHANGE2CONTEXT_OFFSET UNITYSDK_OFFSET(0xD3484B0)
#define MIHOYO_HYG_MONOLOCALENVPROFILEREGISTER_EFFECTCONTEXT_OFFSET UNITYSDK_OFFSET(0xD348780)
#define MIHOYO_HYG_MONOLOCALENVPROFILEREGISTER_GETLOCALENVIROSKY_OFFSET UNITYSDK_OFFSET(0xD348910)
#define MIHOYO_HYG_MONOLOCALENVPROFILEREGISTER_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xD3490F0)
#define MIHOYO_HYG_MONOLOCALENVPROFILEREGISTER_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xD348C70)
#define MIHOYO_HYG_MONOLOCALENVPROFILEREGISTER_ONENABLE_OFFSET UNITYSDK_OFFSET(0xD348AE0)
#define MIHOYO_HYG_MONOLOCALENVPROFILEREGISTER_ONLIGHTWEIGHTACTIVATE_OFFSET UNITYSDK_OFFSET(0xD349270)
#define MIHOYO_HYG_MONOLOCALENVPROFILEREGISTER_ONLIGHTWEIGHTDEACTIVATE_OFFSET UNITYSDK_OFFSET(0xD3493D0)
#define MIHOYO_HYG_MONOLOCALENVPROFILEREGISTER_UNEFFECTCONTEXT_OFFSET UNITYSDK_OFFSET(0xD3486C0)
#define MIHOYO_HYG_MONOLOCALENVPROFILEREGISTER__CTOR_OFFSET UNITYSDK_OFFSET(0xD349310)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int MonoLocalEnvProfileRegister_TypeDefinitionIndex = 18158;

	class MonoLocalEnvProfileRegister : public ::UnityEngine::MonoBehaviour
	{
	public:
		::miHoYo::HYG::EnviroSkyNew* localEnviroSkyNew; // 0x20
		::System::Collections::Generic::List_1<::System::Object*>* EnvProfileContexts; // 0x28
		::miHoYo::HYG::MonoLocalEnvProfileRegister_LocalEnvProfileContext* _inEffectContext; // 0x30
		::miHoYo::HYG::EnviroSkyNew* _cachedEnviroSky; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MONOLOCALENVPROFILEREGISTER__CTOR_OFFSET))(this);
		}

		::System::Void Change2Context(::System::Int32 A49D34EC4D431153)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MONOLOCALENVPROFILEREGISTER_CHANGE2CONTEXT_OFFSET))(this, A49D34EC4D431153);
		}

		::System::Void UnEffectContext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MONOLOCALENVPROFILEREGISTER_UNEFFECTCONTEXT_OFFSET))(this);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MONOLOCALENVPROFILEREGISTER_ONENABLE_OFFSET))(this);
		}

		::System::Void EffectContext(::miHoYo::HYG::MonoLocalEnvProfileRegister_LocalEnvProfileContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::MonoLocalEnvProfileRegister_LocalEnvProfileContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MONOLOCALENVPROFILEREGISTER_EFFECTCONTEXT_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void OnDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MONOLOCALENVPROFILEREGISTER_ONDISABLE_OFFSET))(this);
		}

		::System::Void Change2Context_1(::System::String* A4976DFCF4542F84)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MONOLOCALENVPROFILEREGISTER_CHANGE2CONTEXT_1_OFFSET))(this, A4976DFCF4542F84);
		}

		::System::Void OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MONOLOCALENVPROFILEREGISTER_ONDESTROY_OFFSET))(this);
		}

		::System::Void OnLightweightActivate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MONOLOCALENVPROFILEREGISTER_ONLIGHTWEIGHTACTIVATE_OFFSET))(this);
		}

		::miHoYo::HYG::EnviroSkyNew* GetLocalEnviroSky()
		{
			return ((::miHoYo::HYG::EnviroSkyNew*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MONOLOCALENVPROFILEREGISTER_GETLOCALENVIROSKY_OFFSET))(this);
		}

		::System::Void OnLightweightDeactivate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MONOLOCALENVPROFILEREGISTER_ONLIGHTWEIGHTDEACTIVATE_OFFSET))(this);
		}
	};
}
