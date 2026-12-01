#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector2.h"

namespace System { class Object; }

#define CIMDHDINDCH_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x7EFC20)
#define CIMDHDINDCH_EQUALS_OFFSET UNITYSDK_OFFSET(0x7EFB80)
#define CIMDHDINDCH_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x7EFC30)
#define CIMDHDINDCH_ILGJKHHHFCN_OFFSET UNITYSDK_OFFSET(0x7EFCF0)
#define CIMDHDINDCH_KFOEDOONLKE_OFFSET UNITYSDK_OFFSET(0x7EFD60)
#define CIMDHDINDCH__CTOR_OFFSET UNITYSDK_OFFSET(0x38E580)

inline static constexpr unsigned int CIMDHDINDCH_TypeDefinitionIndex = 66516;

struct alignas(4) CIMDHDINDCH
{
	::UnityEngine::Vector2 LDGDNKAJNLK; // 0x10
	::UnityEngine::Vector2 NKFKCJDHNPH; // 0x18

	::System::Void _ctor(::UnityEngine::Vector2 KNIJMGMHKNA, ::UnityEngine::Vector2 GPMPDIGCOMM)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector2, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + CIMDHDINDCH__CTOR_OFFSET))(this, KNIJMGMHKNA, GPMPDIGCOMM);
	}

	/*
	::System::Boolean Equals(::CIMDHDINDCH AKKLNKEOECJ)
	{
		return ((::System::Boolean(*)(::PVOID, ::CIMDHDINDCH))((::PBYTE)hIl2Cpp + CIMDHDINDCH_EQUALS_OFFSET))(this, AKKLNKEOECJ);
	}
	*/

	::System::Boolean Equals_1(::System::Object* CCPFNEJPEPE)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + CIMDHDINDCH_EQUALS_1_OFFSET))(this, CCPFNEJPEPE);
	}

	::System::Int32 GetHashCode()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CIMDHDINDCH_GETHASHCODE_OFFSET))(this);
	}

	::System::Boolean ILGJKHHHFCN(::System::Object* JHCNJMPAMGC)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + CIMDHDINDCH_ILGJKHHHFCN_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Int32 KFOEDOONLKE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CIMDHDINDCH_KFOEDOONLKE_OFFSET))(this);
	}
};
