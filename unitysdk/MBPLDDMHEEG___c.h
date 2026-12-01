#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class DGJEKHNBHFB_MHPOILKCJIG;
namespace System { template <typename T> class Comparison_1; }

#define MBPLDDMHEEG___C_BNHEPGEIMGN_OFFSET UNITYSDK_OFFSET(0x15DBF890)
#define MBPLDDMHEEG___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x15DBF840)
#define MBPLDDMHEEG___C__CTOR_OFFSET UNITYSDK_OFFSET(0x15DBF880)

inline static constexpr unsigned int MBPLDDMHEEG___c_TypeDefinitionIndex = 56322;

class MBPLDDMHEEG___c : public ::System::Object
{
public:
	static ::System::Comparison_1<::System::Object*>** StaticGet___9__20_0()
	{
		return (::System::Comparison_1<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(MBPLDDMHEEG___c_TypeDefinitionIndex)->GetStaticField(0x53400);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(MBPLDDMHEEG___c_TypeDefinitionIndex)->GetStaticField(0x53408);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MBPLDDMHEEG___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MBPLDDMHEEG___C__CTOR_OFFSET))(this);
	}

	::System::Int32 BNHEPGEIMGN(::DGJEKHNBHFB_MHPOILKCJIG* CKKOLIEIALB, ::DGJEKHNBHFB_MHPOILKCJIG* LNPAFGOFLDA)
	{
		return ((::System::Int32(*)(::PVOID, ::DGJEKHNBHFB_MHPOILKCJIG*, ::DGJEKHNBHFB_MHPOILKCJIG*))((::PBYTE)hIl2Cpp + MBPLDDMHEEG___C_BNHEPGEIMGN_OFFSET))(this, CKKOLIEIALB, LNPAFGOFLDA);
	}
};
