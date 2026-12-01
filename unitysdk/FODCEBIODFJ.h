#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

#define FODCEBIODFJ_CHMMFDJLPMK_OFFSET UNITYSDK_OFFSET(0x157537E0)
#define FODCEBIODFJ_ENCEFNOHMJP_OFFSET UNITYSDK_OFFSET(0x157536B0)
#define FODCEBIODFJ_FJNLFNDJMLJ_OFFSET UNITYSDK_OFFSET(0x15753780)
#define FODCEBIODFJ_GAOEIBPBKNL_OFFSET UNITYSDK_OFFSET(0x15753710)
#define FODCEBIODFJ_LNNNEABKAPP_OFFSET UNITYSDK_OFFSET(0x15753800)
#define FODCEBIODFJ__CTOR_OFFSET UNITYSDK_OFFSET(0x15753650)

inline static constexpr unsigned int FODCEBIODFJ_TypeDefinitionIndex = 44519;

class FODCEBIODFJ : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::System::Int32>* KOOIOFIEHIH; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FODCEBIODFJ__CTOR_OFFSET))(this);
	}

	::System::Void ENCEFNOHMJP(::System::Int32 NPEBDKCKMOI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + FODCEBIODFJ_ENCEFNOHMJP_OFFSET))(this, NPEBDKCKMOI);
	}

	::System::Void GAOEIBPBKNL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FODCEBIODFJ_GAOEIBPBKNL_OFFSET))(this);
	}

	::System::Void FJNLFNDJMLJ(::System::Int32 NPEBDKCKMOI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + FODCEBIODFJ_FJNLFNDJMLJ_OFFSET))(this, NPEBDKCKMOI);
	}

	::System::Int32 CHMMFDJLPMK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FODCEBIODFJ_CHMMFDJLPMK_OFFSET))(this);
	}

	::System::Int32 LNNNEABKAPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FODCEBIODFJ_LNNNEABKAPP_OFFSET))(this);
	}
};
