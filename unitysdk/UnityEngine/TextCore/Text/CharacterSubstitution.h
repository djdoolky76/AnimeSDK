#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

#define UNITYENGINE_TEXTCORE_TEXT_CHARACTERSUBSTITUTION__CTOR_OFFSET UNITYSDK_OFFSET(0x150F3230)

namespace UnityEngine::TextCore::Text
{
	inline static constexpr unsigned int CharacterSubstitution_TypeDefinitionIndex = 57757;

	struct alignas(4) CharacterSubstitution
	{
		::System::Int32 index; // 0x10
		::System::UInt32 unicode; // 0x14

		::System::Void _ctor(::System::Int32 A49D34EC4D431153, ::System::UInt32 EC554326AC7E2835)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::UInt32))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_TEXT_CHARACTERSUBSTITUTION__CTOR_OFFSET))(this, A49D34EC4D431153, EC554326AC7E2835);
		}
	};
}
