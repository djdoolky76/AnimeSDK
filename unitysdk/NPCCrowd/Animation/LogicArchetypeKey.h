#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Object; }

#define NPCCROWD_ANIMATION_LOGICARCHETYPEKEY_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x59CDB0)
#define NPCCROWD_ANIMATION_LOGICARCHETYPEKEY_EQUALS_OFFSET UNITYSDK_OFFSET(0x59CD40)
#define NPCCROWD_ANIMATION_LOGICARCHETYPEKEY_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x59CDC0)
#define NPCCROWD_ANIMATION_LOGICARCHETYPEKEY___BASE_EQUALS_OFFSET UNITYSDK_OFFSET(0x59CE70)
#define NPCCROWD_ANIMATION_LOGICARCHETYPEKEY___BASE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x59CE10)

namespace NPCCrowd::Animation
{
	inline static constexpr unsigned int LogicArchetypeKey_TypeDefinitionIndex = 44264;

	struct alignas(4) LogicArchetypeKey
	{
		::System::Boolean UseStateMachine; // 0x10
		::System::Boolean UseMontage; // 0x11

		/*
		::System::Boolean Equals(::NPCCrowd::Animation::LogicArchetypeKey other)
		{
			return ((::System::Boolean(*)(::PVOID, ::NPCCrowd::Animation::LogicArchetypeKey))((::PBYTE)hIl2Cpp + NPCCROWD_ANIMATION_LOGICARCHETYPEKEY_EQUALS_OFFSET))(this, other);
		}
		*/

		::System::Boolean Equals_1(::System::Object* obj)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + NPCCROWD_ANIMATION_LOGICARCHETYPEKEY_EQUALS_1_OFFSET))(this, obj);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NPCCROWD_ANIMATION_LOGICARCHETYPEKEY_GETHASHCODE_OFFSET))(this);
		}

		::System::Int32 __base_GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NPCCROWD_ANIMATION_LOGICARCHETYPEKEY___BASE_GETHASHCODE_OFFSET))(this);
		}

		::System::Boolean __base_Equals(::System::Object* P0)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + NPCCROWD_ANIMATION_LOGICARCHETYPEKEY___BASE_EQUALS_OFFSET))(this, P0);
		}
	};
}
