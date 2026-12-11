#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

#define TMPRO_TMP_TEXT_CHARACTERSUBSTITUTION__CTOR_OFFSET UNITYSDK_OFFSET(0x14F826C0)

namespace TMPro
{
	inline static constexpr unsigned int TMP_Text_CharacterSubstitution_TypeDefinitionIndex = 55664;

	struct alignas(4) TMP_Text_CharacterSubstitution
	{
		::System::Int32 index; // 0x10
		::System::UInt32 unicode; // 0x14

		::System::Void _ctor(::System::Int32 A49D34EC4D431153, ::System::UInt32 EC554326AC7E2835)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::UInt32))((::PBYTE)hIl2Cpp + TMPRO_TMP_TEXT_CHARACTERSUBSTITUTION__CTOR_OFFSET))(this, A49D34EC4D431153, EC554326AC7E2835);
		}
	};
}
