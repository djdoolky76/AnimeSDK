#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class AABIDJKDGLB;
namespace System { template <typename T> class Comparison_1; }

#define DMNFPPBFMNG___C_DICHMLBANGF_OFFSET UNITYSDK_OFFSET(0x1861A5D0)
#define DMNFPPBFMNG___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1861A580)
#define DMNFPPBFMNG___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1861A5C0)

inline static constexpr unsigned int DMNFPPBFMNG___c_TypeDefinitionIndex = 17896;

class DMNFPPBFMNG___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(DMNFPPBFMNG___c_TypeDefinitionIndex)->GetStaticField(0x7A70);
	}
	static ::System::Comparison_1<::AABIDJKDGLB*>** StaticGet___9__11_0()
	{
		return (::System::Comparison_1<::AABIDJKDGLB*>**)Il2CppClass::FromTypeDefinitionIndex(DMNFPPBFMNG___c_TypeDefinitionIndex)->GetStaticField(0x7A78);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + DMNFPPBFMNG___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DMNFPPBFMNG___C__CTOR_OFFSET))(this);
	}

	::System::Int32 DICHMLBANGF(::AABIDJKDGLB* KMNMBHBFMAD, ::AABIDJKDGLB* EHFMEBFEKIL)
	{
		return ((::System::Int32(*)(::PVOID, ::AABIDJKDGLB*, ::AABIDJKDGLB*))((::PBYTE)hIl2Cpp + DMNFPPBFMNG___C_DICHMLBANGF_OFFSET))(this, KMNMBHBFMAD, EHFMEBFEKIL);
	}
};
