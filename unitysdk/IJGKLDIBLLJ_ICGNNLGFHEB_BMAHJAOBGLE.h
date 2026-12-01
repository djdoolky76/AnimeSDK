#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System { class String; }

#define IJGKLDIBLLJ_ICGNNLGFHEB_BMAHJAOBGLE__CTOR_OFFSET UNITYSDK_OFFSET(0x7C2100)

inline static constexpr unsigned int IJGKLDIBLLJ_ICGNNLGFHEB_BMAHJAOBGLE_TypeDefinitionIndex = 54819;

struct alignas(8) IJGKLDIBLLJ_ICGNNLGFHEB_BMAHJAOBGLE
{
	::System::String* GJAIDBBKNBF; // 0x10
	::UnityEngine::Vector3 LHCBBLIBCLL; // 0x18
	::System::Boolean BBBBADHKIJJ; // 0x24

	::System::Void _ctor(::System::String* NMNOJIBLAOG, ::UnityEngine::Vector3 NOPEIMLBALM)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + IJGKLDIBLLJ_ICGNNLGFHEB_BMAHJAOBGLE__CTOR_OFFSET))(this, NMNOJIBLAOG, NOPEIMLBALM);
	}
};
