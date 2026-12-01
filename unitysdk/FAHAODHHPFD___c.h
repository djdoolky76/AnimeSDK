#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine::Events { class UnityAction; }

#define FAHAODHHPFD___C_JBANJKADLCH_OFFSET UNITYSDK_OFFSET(0x1ACA7A10)
#define FAHAODHHPFD___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1ACA79C0)
#define FAHAODHHPFD___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1ACA7A00)

inline static constexpr unsigned int FAHAODHHPFD___c_TypeDefinitionIndex = 54673;

class FAHAODHHPFD___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(FAHAODHHPFD___c_TypeDefinitionIndex)->GetStaticField(0x40DA0);
	}
	static ::UnityEngine::Events::UnityAction** StaticGet___9__12_7()
	{
		return (::UnityEngine::Events::UnityAction**)Il2CppClass::FromTypeDefinitionIndex(FAHAODHHPFD___c_TypeDefinitionIndex)->GetStaticField(0x40DA8);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FAHAODHHPFD___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FAHAODHHPFD___C__CTOR_OFFSET))(this);
	}

	::System::Void JBANJKADLCH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FAHAODHHPFD___C_JBANJKADLCH_OFFSET))(this);
	}
};
