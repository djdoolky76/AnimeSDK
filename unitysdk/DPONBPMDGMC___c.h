#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class NBJEMJCHICP;
namespace System { template <typename T> class Action_1; }

#define DPONBPMDGMC___C_MELIKCBIKPF_OFFSET UNITYSDK_OFFSET(0x1463D740)
#define DPONBPMDGMC___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1463D6F0)
#define DPONBPMDGMC___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1463D730)

inline static constexpr unsigned int DPONBPMDGMC___c_TypeDefinitionIndex = 54579;

class DPONBPMDGMC___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(DPONBPMDGMC___c_TypeDefinitionIndex)->GetStaticField(0x4F050);
	}
	static ::System::Action_1<::NBJEMJCHICP*>** StaticGet___9__3_0()
	{
		return (::System::Action_1<::NBJEMJCHICP*>**)Il2CppClass::FromTypeDefinitionIndex(DPONBPMDGMC___c_TypeDefinitionIndex)->GetStaticField(0x4F058);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + DPONBPMDGMC___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DPONBPMDGMC___C__CTOR_OFFSET))(this);
	}

	::System::Void MELIKCBIKPF(::NBJEMJCHICP* EMIIOKNNJFG)
	{
		return ((::System::Void(*)(::PVOID, ::NBJEMJCHICP*))((::PBYTE)hIl2Cpp + DPONBPMDGMC___C_MELIKCBIKPF_OFFSET))(this, EMIIOKNNJFG);
	}
};
