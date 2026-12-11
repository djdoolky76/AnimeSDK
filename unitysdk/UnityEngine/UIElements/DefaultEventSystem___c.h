#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/ValueTuple_2.h"
#include "unitysdk/System/ValueTuple_3.h"
#include "unitysdk/UnityEngine/EventModifiers.h"
#include "unitysdk/UnityEngine/PenData.h"
#include "unitysdk/UnityEngine/Touch.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System { template <typename T1, typename T2, typename T3, typename T4> class Func_4; }
namespace System { template <typename T1, typename T2> class Func_2; }
namespace UnityEngine { class Event; }
namespace UnityEngine::UIElements { class DefaultEventSystem; }
namespace UnityEngine::UIElements { class EventBase; }

#define UNITYENGINE_UIELEMENTS_DEFAULTEVENTSYSTEM___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x151B82B0)
#define UNITYENGINE_UIELEMENTS_DEFAULTEVENTSYSTEM___C__CTOR_OFFSET UNITYSDK_OFFSET(0x151B82F0)
#define UNITYENGINE_UIELEMENTS_DEFAULTEVENTSYSTEM___C__PROCESSMOUSEEVENTS_B__36_0_OFFSET UNITYSDK_OFFSET(0x151B8580)
#define UNITYENGINE_UIELEMENTS_DEFAULTEVENTSYSTEM___C__PROCESSMOUSEEVENTS_B__36_1_OFFSET UNITYSDK_OFFSET(0x151B8610)
#define UNITYENGINE_UIELEMENTS_DEFAULTEVENTSYSTEM___C__PROCESSMOUSEEVENTS_B__36_2_OFFSET UNITYSDK_OFFSET(0x151B8980)
#define UNITYENGINE_UIELEMENTS_DEFAULTEVENTSYSTEM___C__PROCESSPENEVENTS_B__46_0_OFFSET UNITYSDK_OFFSET(0x151B8D90)
#define UNITYENGINE_UIELEMENTS_DEFAULTEVENTSYSTEM___C__PROCESSTABEVENT_B__53_0_OFFSET UNITYSDK_OFFSET(0x151B8EB0)
#define UNITYENGINE_UIELEMENTS_DEFAULTEVENTSYSTEM___C__PROCESSTOUCHEVENTS_B__45_0_OFFSET UNITYSDK_OFFSET(0x151B8D10)
#define UNITYENGINE_UIELEMENTS_DEFAULTEVENTSYSTEM___C__SENDIMGUIEVENTS_B__30_0_OFFSET UNITYSDK_OFFSET(0x151B8300)
#define UNITYENGINE_UIELEMENTS_DEFAULTEVENTSYSTEM___C__SENDIMGUIEVENTS_B__30_1_OFFSET UNITYSDK_OFFSET(0x151B8370)
#define UNITYENGINE_UIELEMENTS_DEFAULTEVENTSYSTEM___C__SENDIMGUIEVENTS_B__30_2_OFFSET UNITYSDK_OFFSET(0x151B84F0)
#define UNITYENGINE_UIELEMENTS_DEFAULTEVENTSYSTEM___C__SENDINPUTEVENTS_B__37_0_OFFSET UNITYSDK_OFFSET(0x151B89D0)
#define UNITYENGINE_UIELEMENTS_DEFAULTEVENTSYSTEM___C__SENDINPUTEVENTS_B__37_1_OFFSET UNITYSDK_OFFSET(0x151B8B50)
#define UNITYENGINE_UIELEMENTS_DEFAULTEVENTSYSTEM___C__SENDINPUTEVENTS_B__37_2_OFFSET UNITYSDK_OFFSET(0x151B8C30)
#define UNITYENGINE_UIELEMENTS_DEFAULTEVENTSYSTEM___C___CCTOR_B__58_0_OFFSET UNITYSDK_OFFSET(0x151B8FD0)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int DefaultEventSystem___c_TypeDefinitionIndex = 48504;

	class DefaultEventSystem___c : public ::System::Object
	{
	public:
		static ::System::Func_4<::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::PenData, ::UnityEngine::UIElements::EventBase*>** StaticGet___9__46_0()
		{
			return (::System::Func_4<::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::PenData, ::UnityEngine::UIElements::EventBase*>**)Il2CppClass::FromTypeDefinitionIndex(DefaultEventSystem___c_TypeDefinitionIndex)->GetStaticField(0x2AC80, 2);
		}
		static ::System::Func_4<::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::ValueTuple_3<::System::Int32, ::System::Int32, ::UnityEngine::EventModifiers>, ::UnityEngine::UIElements::EventBase*>** StaticGet___9__36_2()
		{
			return (::System::Func_4<::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::ValueTuple_3<::System::Int32, ::System::Int32, ::UnityEngine::EventModifiers>, ::UnityEngine::UIElements::EventBase*>**)Il2CppClass::FromTypeDefinitionIndex(DefaultEventSystem___c_TypeDefinitionIndex)->GetStaticField(0x2AC88, 2);
		}
		static ::System::Func_4<::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::UIElements::DefaultEventSystem*, ::UnityEngine::UIElements::EventBase*>** StaticGet___9__36_0()
		{
			return (::System::Func_4<::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::UIElements::DefaultEventSystem*, ::UnityEngine::UIElements::EventBase*>**)Il2CppClass::FromTypeDefinitionIndex(DefaultEventSystem___c_TypeDefinitionIndex)->GetStaticField(0x2AC90, 2);
		}
		static ::System::Func_2<::UnityEngine::UIElements::DefaultEventSystem*, ::UnityEngine::UIElements::EventBase*>** StaticGet___9__37_1()
		{
			return (::System::Func_2<::UnityEngine::UIElements::DefaultEventSystem*, ::UnityEngine::UIElements::EventBase*>**)Il2CppClass::FromTypeDefinitionIndex(DefaultEventSystem___c_TypeDefinitionIndex)->GetStaticField(0x2AC98, 2);
		}
		static ::System::Func_2<::UnityEngine::UIElements::DefaultEventSystem*, ::UnityEngine::UIElements::EventBase*>** StaticGet___9__30_0()
		{
			return (::System::Func_2<::UnityEngine::UIElements::DefaultEventSystem*, ::UnityEngine::UIElements::EventBase*>**)Il2CppClass::FromTypeDefinitionIndex(DefaultEventSystem___c_TypeDefinitionIndex)->GetStaticField(0x2ACA0, 2);
		}
		static ::System::Func_4<::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::ValueTuple_2<::UnityEngine::EventModifiers, ::UnityEngine::Vector2>, ::UnityEngine::UIElements::EventBase*>** StaticGet___9__30_1()
		{
			return (::System::Func_4<::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::ValueTuple_2<::UnityEngine::EventModifiers, ::UnityEngine::Vector2>, ::UnityEngine::UIElements::EventBase*>**)Il2CppClass::FromTypeDefinitionIndex(DefaultEventSystem___c_TypeDefinitionIndex)->GetStaticField(0x2ACA8, 2);
		}
		static ::System::Func_4<::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::ValueTuple_3<::System::Int32, ::System::Int32, ::UnityEngine::EventModifiers>, ::UnityEngine::UIElements::EventBase*>** StaticGet___9__36_1()
		{
			return (::System::Func_4<::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::ValueTuple_3<::System::Int32, ::System::Int32, ::UnityEngine::EventModifiers>, ::UnityEngine::UIElements::EventBase*>**)Il2CppClass::FromTypeDefinitionIndex(DefaultEventSystem___c_TypeDefinitionIndex)->GetStaticField(0x2ACB0, 2);
		}
		static ::System::Func_4<::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Touch, ::UnityEngine::UIElements::EventBase*>** StaticGet___9__45_0()
		{
			return (::System::Func_4<::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Touch, ::UnityEngine::UIElements::EventBase*>**)Il2CppClass::FromTypeDefinitionIndex(DefaultEventSystem___c_TypeDefinitionIndex)->GetStaticField(0x2ACB8, 2);
		}
		static ::System::Func_2<::System::ValueTuple_3<::System::Object*, ::UnityEngine::EventModifiers, ::System::Object*>, ::UnityEngine::UIElements::EventBase*>** StaticGet___9__53_0()
		{
			return (::System::Func_2<::System::ValueTuple_3<::System::Object*, ::UnityEngine::EventModifiers, ::System::Object*>, ::UnityEngine::UIElements::EventBase*>**)Il2CppClass::FromTypeDefinitionIndex(DefaultEventSystem___c_TypeDefinitionIndex)->GetStaticField(0x2ACC0, 2);
		}
		static ::System::Func_4<::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Event*, ::UnityEngine::UIElements::EventBase*>** StaticGet___9__30_2()
		{
			return (::System::Func_4<::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Event*, ::UnityEngine::UIElements::EventBase*>**)Il2CppClass::FromTypeDefinitionIndex(DefaultEventSystem___c_TypeDefinitionIndex)->GetStaticField(0x2ACC8, 2);
		}
		static ::System::Func_2<::UnityEngine::UIElements::DefaultEventSystem*, ::UnityEngine::UIElements::EventBase*>** StaticGet___9__37_2()
		{
			return (::System::Func_2<::UnityEngine::UIElements::DefaultEventSystem*, ::UnityEngine::UIElements::EventBase*>**)Il2CppClass::FromTypeDefinitionIndex(DefaultEventSystem___c_TypeDefinitionIndex)->GetStaticField(0x2ACD0, 2);
		}
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(DefaultEventSystem___c_TypeDefinitionIndex)->GetStaticField(0x2ACD8, 2);
		}
		static ::System::Func_2<::UnityEngine::UIElements::DefaultEventSystem*, ::UnityEngine::UIElements::EventBase*>** StaticGet___9__37_0()
		{
			return (::System::Func_2<::UnityEngine::UIElements::DefaultEventSystem*, ::UnityEngine::UIElements::EventBase*>**)Il2CppClass::FromTypeDefinitionIndex(DefaultEventSystem___c_TypeDefinitionIndex)->GetStaticField(0x2ACE0, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_DEFAULTEVENTSYSTEM___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_DEFAULTEVENTSYSTEM___C__CTOR_OFFSET))(this);
		}

		::UnityEngine::UIElements::EventBase* _SendIMGUIEvents_b__30_0(::UnityEngine::UIElements::DefaultEventSystem* A8BA3DF72DCA74F3)
		{
			return ((::UnityEngine::UIElements::EventBase*(*)(::PVOID, ::UnityEngine::UIElements::DefaultEventSystem*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_DEFAULTEVENTSYSTEM___C__SENDIMGUIEVENTS_B__30_0_OFFSET))(this, A8BA3DF72DCA74F3);
		}

		::UnityEngine::UIElements::EventBase* _SendIMGUIEvents_b__30_1(::UnityEngine::Vector3 F170D2DA3D47E4AC, ::UnityEngine::Vector3 FFBE49A82BA1ACC4, ::System::ValueTuple_2<::UnityEngine::EventModifiers, ::UnityEngine::Vector2> E3528DD04464D710)
		{
			return ((::UnityEngine::UIElements::EventBase*(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::ValueTuple_2<::UnityEngine::EventModifiers, ::UnityEngine::Vector2>))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_DEFAULTEVENTSYSTEM___C__SENDIMGUIEVENTS_B__30_1_OFFSET))(this, F170D2DA3D47E4AC, FFBE49A82BA1ACC4, E3528DD04464D710);
		}

		::UnityEngine::UIElements::EventBase* _SendIMGUIEvents_b__30_2(::UnityEngine::Vector3 F170D2DA3D47E4AC, ::UnityEngine::Vector3 ADF3612D9D1472EB, ::UnityEngine::Event* E69733F733EB6B08)
		{
			return ((::UnityEngine::UIElements::EventBase*(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Event*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_DEFAULTEVENTSYSTEM___C__SENDIMGUIEVENTS_B__30_2_OFFSET))(this, F170D2DA3D47E4AC, ADF3612D9D1472EB, E69733F733EB6B08);
		}

		::UnityEngine::UIElements::EventBase* _ProcessMouseEvents_b__36_0(::UnityEngine::Vector3 F170D2DA3D47E4AC, ::UnityEngine::Vector3 ADF3612D9D1472EB, ::UnityEngine::UIElements::DefaultEventSystem* A8BA3DF72DCA74F3)
		{
			return ((::UnityEngine::UIElements::EventBase*(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::UIElements::DefaultEventSystem*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_DEFAULTEVENTSYSTEM___C__PROCESSMOUSEEVENTS_B__36_0_OFFSET))(this, F170D2DA3D47E4AC, ADF3612D9D1472EB, A8BA3DF72DCA74F3);
		}

		::UnityEngine::UIElements::EventBase* _ProcessMouseEvents_b__36_1(::UnityEngine::Vector3 F170D2DA3D47E4AC, ::UnityEngine::Vector3 ADF3612D9D1472EB, ::System::ValueTuple_3<::System::Int32, ::System::Int32, ::UnityEngine::EventModifiers> E3528DD04464D710)
		{
			return ((::UnityEngine::UIElements::EventBase*(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::ValueTuple_3<::System::Int32, ::System::Int32, ::UnityEngine::EventModifiers>))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_DEFAULTEVENTSYSTEM___C__PROCESSMOUSEEVENTS_B__36_1_OFFSET))(this, F170D2DA3D47E4AC, ADF3612D9D1472EB, E3528DD04464D710);
		}

		::UnityEngine::UIElements::EventBase* _ProcessMouseEvents_b__36_2(::UnityEngine::Vector3 F170D2DA3D47E4AC, ::UnityEngine::Vector3 ADF3612D9D1472EB, ::System::ValueTuple_3<::System::Int32, ::System::Int32, ::UnityEngine::EventModifiers> E3528DD04464D710)
		{
			return ((::UnityEngine::UIElements::EventBase*(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::ValueTuple_3<::System::Int32, ::System::Int32, ::UnityEngine::EventModifiers>))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_DEFAULTEVENTSYSTEM___C__PROCESSMOUSEEVENTS_B__36_2_OFFSET))(this, F170D2DA3D47E4AC, ADF3612D9D1472EB, E3528DD04464D710);
		}

		::UnityEngine::UIElements::EventBase* _SendInputEvents_b__37_0(::UnityEngine::UIElements::DefaultEventSystem* A8BA3DF72DCA74F3)
		{
			return ((::UnityEngine::UIElements::EventBase*(*)(::PVOID, ::UnityEngine::UIElements::DefaultEventSystem*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_DEFAULTEVENTSYSTEM___C__SENDINPUTEVENTS_B__37_0_OFFSET))(this, A8BA3DF72DCA74F3);
		}

		::UnityEngine::UIElements::EventBase* _SendInputEvents_b__37_1(::UnityEngine::UIElements::DefaultEventSystem* A8BA3DF72DCA74F3)
		{
			return ((::UnityEngine::UIElements::EventBase*(*)(::PVOID, ::UnityEngine::UIElements::DefaultEventSystem*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_DEFAULTEVENTSYSTEM___C__SENDINPUTEVENTS_B__37_1_OFFSET))(this, A8BA3DF72DCA74F3);
		}

		::UnityEngine::UIElements::EventBase* _SendInputEvents_b__37_2(::UnityEngine::UIElements::DefaultEventSystem* A8BA3DF72DCA74F3)
		{
			return ((::UnityEngine::UIElements::EventBase*(*)(::PVOID, ::UnityEngine::UIElements::DefaultEventSystem*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_DEFAULTEVENTSYSTEM___C__SENDINPUTEVENTS_B__37_2_OFFSET))(this, A8BA3DF72DCA74F3);
		}

		::UnityEngine::UIElements::EventBase* _ProcessTouchEvents_b__45_0(::UnityEngine::Vector3 F170D2DA3D47E4AC, ::UnityEngine::Vector3 ADF3612D9D1472EB, ::UnityEngine::Touch EA0D71F9A54AD620)
		{
			return ((::UnityEngine::UIElements::EventBase*(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Touch))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_DEFAULTEVENTSYSTEM___C__PROCESSTOUCHEVENTS_B__45_0_OFFSET))(this, F170D2DA3D47E4AC, ADF3612D9D1472EB, EA0D71F9A54AD620);
		}

		::UnityEngine::UIElements::EventBase* _ProcessPenEvents_b__46_0(::UnityEngine::Vector3 F170D2DA3D47E4AC, ::UnityEngine::Vector3 ADF3612D9D1472EB, ::UnityEngine::PenData ADDFE7F1A69156DE)
		{
			return ((::UnityEngine::UIElements::EventBase*(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::PenData))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_DEFAULTEVENTSYSTEM___C__PROCESSPENEVENTS_B__46_0_OFFSET))(this, F170D2DA3D47E4AC, ADF3612D9D1472EB, ADDFE7F1A69156DE);
		}

		::UnityEngine::UIElements::EventBase* _ProcessTabEvent_b__53_0(::System::ValueTuple_3<::System::Object*, ::UnityEngine::EventModifiers, ::System::Object*> E3528DD04464D710)
		{
			return ((::UnityEngine::UIElements::EventBase*(*)(::PVOID, ::System::ValueTuple_3<::System::Object*, ::UnityEngine::EventModifiers, ::System::Object*>))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_DEFAULTEVENTSYSTEM___C__PROCESSTABEVENT_B__53_0_OFFSET))(this, E3528DD04464D710);
		}

		::System::Boolean __cctor_b__58_0()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_DEFAULTEVENTSYSTEM___C___CCTOR_B__58_0_OFFSET))(this);
		}
	};
}
