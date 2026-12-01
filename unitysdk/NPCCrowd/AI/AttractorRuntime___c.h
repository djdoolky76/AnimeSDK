#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace NPCCrowd::AI { class AttractorSlotRuntime; }
namespace System { template <typename T> class Predicate_1; }

#define NPCCROWD_AI_ATTRACTORRUNTIME___C__CCTOR_OFFSET UNITYSDK_OFFSET(0xE555F50)
#define NPCCROWD_AI_ATTRACTORRUNTIME___C__CTOR_OFFSET UNITYSDK_OFFSET(0xE555F90)
#define NPCCROWD_AI_ATTRACTORRUNTIME___C__GET_HASVALIDSLOT_B__32_0_OFFSET UNITYSDK_OFFSET(0xE555FA0)

namespace NPCCrowd::AI
{
	inline static constexpr unsigned int AttractorRuntime___c_TypeDefinitionIndex = 61032;

	class AttractorRuntime___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(AttractorRuntime___c_TypeDefinitionIndex)->GetStaticField(0x452F0);
		}
		static ::System::Predicate_1<::NPCCrowd::AI::AttractorSlotRuntime*>** StaticGet___9__32_0()
		{
			return (::System::Predicate_1<::NPCCrowd::AI::AttractorSlotRuntime*>**)Il2CppClass::FromTypeDefinitionIndex(AttractorRuntime___c_TypeDefinitionIndex)->GetStaticField(0x452F8);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + NPCCROWD_AI_ATTRACTORRUNTIME___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NPCCROWD_AI_ATTRACTORRUNTIME___C__CTOR_OFFSET))(this);
		}

		::System::Boolean _get_hasValidSlot_b__32_0(::NPCCrowd::AI::AttractorSlotRuntime* slot)
		{
			return ((::System::Boolean(*)(::PVOID, ::NPCCrowd::AI::AttractorSlotRuntime*))((::PBYTE)hIl2Cpp + NPCCROWD_AI_ATTRACTORRUNTIME___C__GET_HASVALIDSLOT_B__32_0_OFFSET))(this, slot);
		}
	};
}
