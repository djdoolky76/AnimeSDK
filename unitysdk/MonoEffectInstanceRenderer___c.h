#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Predicate_1; }
namespace UnityEngine { class NapGPUInstancedRenderer; }

#define MONOEFFECTINSTANCERENDERER___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1DB722B0)
#define MONOEFFECTINSTANCERENDERER___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1DB722F0)
#define MONOEFFECTINSTANCERENDERER___C__SYNCINSTANCERENDERERS_B__5_0_OFFSET UNITYSDK_OFFSET(0x1DB72300)

inline static constexpr unsigned int MonoEffectInstanceRenderer___c_TypeDefinitionIndex = 27853;

class MonoEffectInstanceRenderer___c : public ::System::Object
{
public:
	static ::System::Predicate_1<::UnityEngine::NapGPUInstancedRenderer*>** StaticGet___9__5_0()
	{
		return (::System::Predicate_1<::UnityEngine::NapGPUInstancedRenderer*>**)Il2CppClass::FromTypeDefinitionIndex(MonoEffectInstanceRenderer___c_TypeDefinitionIndex)->GetStaticField(0x256A0);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(MonoEffectInstanceRenderer___c_TypeDefinitionIndex)->GetStaticField(0x256A8);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MONOEFFECTINSTANCERENDERER___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MONOEFFECTINSTANCERENDERER___C__CTOR_OFFSET))(this);
	}

	::System::Boolean _SyncInstanceRenderers_b__5_0(::UnityEngine::NapGPUInstancedRenderer* r)
	{
		return ((::System::Boolean(*)(::PVOID, ::UnityEngine::NapGPUInstancedRenderer*))((::PBYTE)hIl2Cpp + MONOEFFECTINSTANCERENDERER___C__SYNCINSTANCERENDERERS_B__5_0_OFFSET))(this, r);
	}
};
