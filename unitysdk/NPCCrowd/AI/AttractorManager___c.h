#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class FLCLFCDLKIL;
namespace NPCCrowd::AI { class AttractorSlotRuntime; }
namespace System { template <typename T1, typename T2> class Func_2; }
namespace System { template <typename T> class Predicate_1; }

#define NPCCROWD_AI_ATTRACTORMANAGER___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x128DDE70)
#define NPCCROWD_AI_ATTRACTORMANAGER___C__CTOR_OFFSET UNITYSDK_OFFSET(0x128DDEB0)
#define NPCCROWD_AI_ATTRACTORMANAGER___C__DELAYREFRESHSERVERATTRACTORCONFLICT_B__52_0_OFFSET UNITYSDK_OFFSET(0x128DDEC0)
#define NPCCROWD_AI_ATTRACTORMANAGER___C__DELAYREFRESHSERVERATTRACTORCONFLICT_B__52_1_OFFSET UNITYSDK_OFFSET(0x128DDEE0)
#define NPCCROWD_AI_ATTRACTORMANAGER___C__FORCEATTRACTORSPAWNENTITY_B__79_0_OFFSET UNITYSDK_OFFSET(0x128DE010)
#define NPCCROWD_AI_ATTRACTORMANAGER___C__ONATTRACTORSPAWNEDENTITYLOADED_B__56_0_OFFSET UNITYSDK_OFFSET(0x128DDFF0)

namespace NPCCrowd::AI
{
	inline static constexpr unsigned int AttractorManager___c_TypeDefinitionIndex = 59639;

	class AttractorManager___c : public ::System::Object
	{
	public:
		static ::System::Predicate_1<::NPCCrowd::AI::AttractorSlotRuntime*>** StaticGet___9__79_0()
		{
			return (::System::Predicate_1<::NPCCrowd::AI::AttractorSlotRuntime*>**)Il2CppClass::FromTypeDefinitionIndex(AttractorManager___c_TypeDefinitionIndex)->GetStaticField(0x52870);
		}
		static ::System::Func_2<::NPCCrowd::AI::AttractorSlotRuntime*, ::System::Boolean>** StaticGet___9__56_0()
		{
			return (::System::Func_2<::NPCCrowd::AI::AttractorSlotRuntime*, ::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(AttractorManager___c_TypeDefinitionIndex)->GetStaticField(0x52878);
		}
		static ::System::Func_2<::FLCLFCDLKIL*, ::System::Int32>** StaticGet___9__52_0()
		{
			return (::System::Func_2<::FLCLFCDLKIL*, ::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(AttractorManager___c_TypeDefinitionIndex)->GetStaticField(0x52880);
		}
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(AttractorManager___c_TypeDefinitionIndex)->GetStaticField(0x52888);
		}
		static ::System::Func_2<::System::Int32, ::System::Boolean>** StaticGet___9__52_1()
		{
			return (::System::Func_2<::System::Int32, ::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(AttractorManager___c_TypeDefinitionIndex)->GetStaticField(0x52890);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + NPCCROWD_AI_ATTRACTORMANAGER___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NPCCROWD_AI_ATTRACTORMANAGER___C__CTOR_OFFSET))(this);
		}

		::System::Int32 _DelayRefreshServerAttractorConflict_b__52_0(::FLCLFCDLKIL* a)
		{
			return ((::System::Int32(*)(::PVOID, ::FLCLFCDLKIL*))((::PBYTE)hIl2Cpp + NPCCROWD_AI_ATTRACTORMANAGER___C__DELAYREFRESHSERVERATTRACTORCONFLICT_B__52_0_OFFSET))(this, a);
		}

		::System::Boolean _DelayRefreshServerAttractorConflict_b__52_1(::System::Int32 handler)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + NPCCROWD_AI_ATTRACTORMANAGER___C__DELAYREFRESHSERVERATTRACTORCONFLICT_B__52_1_OFFSET))(this, handler);
		}

		::System::Boolean _OnAttractorSpawnedEntityLoaded_b__56_0(::NPCCrowd::AI::AttractorSlotRuntime* slot)
		{
			return ((::System::Boolean(*)(::PVOID, ::NPCCrowd::AI::AttractorSlotRuntime*))((::PBYTE)hIl2Cpp + NPCCROWD_AI_ATTRACTORMANAGER___C__ONATTRACTORSPAWNEDENTITYLOADED_B__56_0_OFFSET))(this, slot);
		}

		::System::Boolean _ForceAttractorSpawnEntity_b__79_0(::NPCCrowd::AI::AttractorSlotRuntime* slot)
		{
			return ((::System::Boolean(*)(::PVOID, ::NPCCrowd::AI::AttractorSlotRuntime*))((::PBYTE)hIl2Cpp + NPCCROWD_AI_ATTRACTORMANAGER___C__FORCEATTRACTORSPAWNENTITY_B__79_0_OFFSET))(this, slot);
		}
	};
}
