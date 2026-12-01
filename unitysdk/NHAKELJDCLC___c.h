#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/NHAKELJDCLC_BMGABJFDKPH.h"

namespace System { template <typename T1, typename T2> class Func_2; }

#define NHAKELJDCLC___C_JDLKJDAEGNL_OFFSET UNITYSDK_OFFSET(0x10D7E050)
#define NHAKELJDCLC___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x10D7E000)
#define NHAKELJDCLC___C__CTOR_OFFSET UNITYSDK_OFFSET(0x10D7E040)

inline static constexpr unsigned int NHAKELJDCLC___c_TypeDefinitionIndex = 87671;

class NHAKELJDCLC___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(NHAKELJDCLC___c_TypeDefinitionIndex)->GetStaticField(0x3C680);
	}
	static ::System::Func_2<::System::Object*, ::System::Int32>** StaticGet___9__4_0()
	{
		return (::System::Func_2<::System::Object*, ::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(NHAKELJDCLC___c_TypeDefinitionIndex)->GetStaticField(0x3C688);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + NHAKELJDCLC___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NHAKELJDCLC___C__CTOR_OFFSET))(this);
	}

	::System::Int32 JDLKJDAEGNL(::NHAKELJDCLC_BMGABJFDKPH FMFNCMCILOL)
	{
		return ((::System::Int32(*)(::PVOID, ::NHAKELJDCLC_BMGABJFDKPH))((::PBYTE)hIl2Cpp + NHAKELJDCLC___C_JDLKJDAEGNL_OFFSET))(this, FMFNCMCILOL);
	}
};
