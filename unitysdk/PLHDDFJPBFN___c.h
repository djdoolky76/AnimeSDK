#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class GLLKIKAJJBG;
namespace System { template <typename T1, typename T2> class Func_2; }

#define PLHDDFJPBFN___C_ADPBNEIFLJO_OFFSET UNITYSDK_OFFSET(0x153B4E80)
#define PLHDDFJPBFN___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x153B4E30)
#define PLHDDFJPBFN___C__CTOR_OFFSET UNITYSDK_OFFSET(0x153B4E70)

inline static constexpr unsigned int PLHDDFJPBFN___c_TypeDefinitionIndex = 52022;

class PLHDDFJPBFN___c : public ::System::Object
{
public:
	static ::System::Func_2<::GLLKIKAJJBG*, ::System::Int32>** StaticGet___9__64_1()
	{
		return (::System::Func_2<::GLLKIKAJJBG*, ::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(PLHDDFJPBFN___c_TypeDefinitionIndex)->GetStaticField(0x4C750);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(PLHDDFJPBFN___c_TypeDefinitionIndex)->GetStaticField(0x4C758);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PLHDDFJPBFN___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PLHDDFJPBFN___C__CTOR_OFFSET))(this);
	}

	::System::Int32 ADPBNEIFLJO(::GLLKIKAJJBG* NLIGAOIEMNM)
	{
		return ((::System::Int32(*)(::PVOID, ::GLLKIKAJJBG*))((::PBYTE)hIl2Cpp + PLHDDFJPBFN___C_ADPBNEIFLJO_OFFSET))(this, NLIGAOIEMNM);
	}
};
