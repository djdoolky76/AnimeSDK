#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Coffee::UIExtensions { class UIParticleRenderer; }
namespace System { template <typename T> class Action_1; }
namespace UnityEngine { class ParticleSystem; }

#define COFFEE_UIEXTENSIONS_UIPARTICLE___C__CCTOR_OFFSET UNITYSDK_OFFSET(0xD8B8670)
#define COFFEE_UIEXTENSIONS_UIPARTICLE___C__CLEAR_B__92_0_OFFSET UNITYSDK_OFFSET(0xD8B87D0)
#define COFFEE_UIEXTENSIONS_UIPARTICLE___C__CTOR_OFFSET UNITYSDK_OFFSET(0xD8B86B0)
#define COFFEE_UIEXTENSIONS_UIPARTICLE___C__ONDISABLE_B__82_0_OFFSET UNITYSDK_OFFSET(0xD8B86C0)
#define COFFEE_UIEXTENSIONS_UIPARTICLE___C__PAUSE_B__87_0_OFFSET UNITYSDK_OFFSET(0xD8B8710)
#define COFFEE_UIEXTENSIONS_UIPARTICLE___C__PLAY_B__86_0_OFFSET UNITYSDK_OFFSET(0xD8B86E0)
#define COFFEE_UIEXTENSIONS_UIPARTICLE___C__STARTEMISSION_B__90_0_OFFSET UNITYSDK_OFFSET(0xD8B8770)
#define COFFEE_UIEXTENSIONS_UIPARTICLE___C__STOPEMISSION_B__91_0_OFFSET UNITYSDK_OFFSET(0xD8B87A0)
#define COFFEE_UIEXTENSIONS_UIPARTICLE___C__STOP_B__89_0_OFFSET UNITYSDK_OFFSET(0xD8B8740)

namespace Coffee::UIExtensions
{
	inline static constexpr unsigned int UIParticle___c_TypeDefinitionIndex = 60537;

	class UIParticle___c : public ::System::Object
	{
	public:
		static ::System::Action_1<::UnityEngine::ParticleSystem*>** StaticGet___9__92_0()
		{
			return (::System::Action_1<::UnityEngine::ParticleSystem*>**)Il2CppClass::FromTypeDefinitionIndex(UIParticle___c_TypeDefinitionIndex)->GetStaticField(0x213F8, 2);
		}
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(UIParticle___c_TypeDefinitionIndex)->GetStaticField(0x21400, 2);
		}
		static ::System::Action_1<::Coffee::UIExtensions::UIParticleRenderer*>** StaticGet___9__82_0()
		{
			return (::System::Action_1<::Coffee::UIExtensions::UIParticleRenderer*>**)Il2CppClass::FromTypeDefinitionIndex(UIParticle___c_TypeDefinitionIndex)->GetStaticField(0x21408, 2);
		}
		static ::System::Action_1<::UnityEngine::ParticleSystem*>** StaticGet___9__87_0()
		{
			return (::System::Action_1<::UnityEngine::ParticleSystem*>**)Il2CppClass::FromTypeDefinitionIndex(UIParticle___c_TypeDefinitionIndex)->GetStaticField(0x21410, 2);
		}
		static ::System::Action_1<::UnityEngine::ParticleSystem*>** StaticGet___9__91_0()
		{
			return (::System::Action_1<::UnityEngine::ParticleSystem*>**)Il2CppClass::FromTypeDefinitionIndex(UIParticle___c_TypeDefinitionIndex)->GetStaticField(0x21418, 2);
		}
		static ::System::Action_1<::UnityEngine::ParticleSystem*>** StaticGet___9__90_0()
		{
			return (::System::Action_1<::UnityEngine::ParticleSystem*>**)Il2CppClass::FromTypeDefinitionIndex(UIParticle___c_TypeDefinitionIndex)->GetStaticField(0x21420, 2);
		}
		static ::System::Action_1<::UnityEngine::ParticleSystem*>** StaticGet___9__89_0()
		{
			return (::System::Action_1<::UnityEngine::ParticleSystem*>**)Il2CppClass::FromTypeDefinitionIndex(UIParticle___c_TypeDefinitionIndex)->GetStaticField(0x21428, 2);
		}
		static ::System::Action_1<::UnityEngine::ParticleSystem*>** StaticGet___9__86_0()
		{
			return (::System::Action_1<::UnityEngine::ParticleSystem*>**)Il2CppClass::FromTypeDefinitionIndex(UIParticle___c_TypeDefinitionIndex)->GetStaticField(0x21430, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + COFFEE_UIEXTENSIONS_UIPARTICLE___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + COFFEE_UIEXTENSIONS_UIPARTICLE___C__CTOR_OFFSET))(this);
		}

		::System::Void _OnDisable_b__82_0(::Coffee::UIExtensions::UIParticleRenderer* AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::Coffee::UIExtensions::UIParticleRenderer*))((::PBYTE)hIl2Cpp + COFFEE_UIEXTENSIONS_UIPARTICLE___C__ONDISABLE_B__82_0_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void _Play_b__86_0(::UnityEngine::ParticleSystem* A1602CC9D020D358)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::ParticleSystem*))((::PBYTE)hIl2Cpp + COFFEE_UIEXTENSIONS_UIPARTICLE___C__PLAY_B__86_0_OFFSET))(this, A1602CC9D020D358);
		}

		::System::Void _Pause_b__87_0(::UnityEngine::ParticleSystem* A1602CC9D020D358)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::ParticleSystem*))((::PBYTE)hIl2Cpp + COFFEE_UIEXTENSIONS_UIPARTICLE___C__PAUSE_B__87_0_OFFSET))(this, A1602CC9D020D358);
		}

		::System::Void _Stop_b__89_0(::UnityEngine::ParticleSystem* A1602CC9D020D358)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::ParticleSystem*))((::PBYTE)hIl2Cpp + COFFEE_UIEXTENSIONS_UIPARTICLE___C__STOP_B__89_0_OFFSET))(this, A1602CC9D020D358);
		}

		::System::Void _StartEmission_b__90_0(::UnityEngine::ParticleSystem* A1602CC9D020D358)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::ParticleSystem*))((::PBYTE)hIl2Cpp + COFFEE_UIEXTENSIONS_UIPARTICLE___C__STARTEMISSION_B__90_0_OFFSET))(this, A1602CC9D020D358);
		}

		::System::Void _StopEmission_b__91_0(::UnityEngine::ParticleSystem* A1602CC9D020D358)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::ParticleSystem*))((::PBYTE)hIl2Cpp + COFFEE_UIEXTENSIONS_UIPARTICLE___C__STOPEMISSION_B__91_0_OFFSET))(this, A1602CC9D020D358);
		}

		::System::Void _Clear_b__92_0(::UnityEngine::ParticleSystem* A1602CC9D020D358)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::ParticleSystem*))((::PBYTE)hIl2Cpp + COFFEE_UIEXTENSIONS_UIPARTICLE___C__CLEAR_B__92_0_OFFSET))(this, A1602CC9D020D358);
		}
	};
}
