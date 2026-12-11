#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class A3C2CEB592B89E5A;
class A3C2CEB592B89E5A_E2EA2650B9548F71;
namespace System { class String; }
namespace UnityEngine { class Texture2D; }

#define A3C2CEB592B89E5A_ED1AEBE6ACFFDC7A_A98C227172B6B3B2_OFFSET UNITYSDK_OFFSET(0x9CBB840)
#define A3C2CEB592B89E5A_ED1AEBE6ACFFDC7A__CTOR_OFFSET UNITYSDK_OFFSET(0x9CB8980)

inline static constexpr unsigned int A3C2CEB592B89E5A_ED1AEBE6ACFFDC7A_TypeDefinitionIndex = 22744;

class A3C2CEB592B89E5A_ED1AEBE6ACFFDC7A : public ::System::Object
{
public:
	::A3C2CEB592B89E5A* BC616BB28EA26010; // 0x10
	::A3C2CEB592B89E5A_E2EA2650B9548F71* B21E2FD5853694ED; // 0x18
	::UnityEngine::Texture2D* FF234AD3F764F6AB; // 0x20
	::System::String* E072C1C6AEFA83C0; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A3C2CEB592B89E5A_ED1AEBE6ACFFDC7A__CTOR_OFFSET))(this);
	}

	::System::Void A98C227172B6B3B2(::UnityEngine::Texture2D* EA4F97DD668BF1E6)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Texture2D*))((::PBYTE)hIl2Cpp + A3C2CEB592B89E5A_ED1AEBE6ACFFDC7A_A98C227172B6B3B2_OFFSET))(this, EA4F97DD668BF1E6);
	}
};
