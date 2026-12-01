#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T1, typename T2> class Func_2; }

#define JEALLDPOJOL___C_HFIALAEMPOL_OFFSET UNITYSDK_OFFSET(0x163B3D40)
#define JEALLDPOJOL___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x163B3CF0)
#define JEALLDPOJOL___C__CTOR_OFFSET UNITYSDK_OFFSET(0x163B3D30)

inline static constexpr unsigned int JEALLDPOJOL___c_TypeDefinitionIndex = 47197;

class JEALLDPOJOL___c : public ::System::Object
{
public:
	static ::System::Func_2<::System::Int32, ::System::Int32>** StaticGet___9__30_0()
	{
		return (::System::Func_2<::System::Int32, ::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(JEALLDPOJOL___c_TypeDefinitionIndex)->GetStaticField(0x3E2C0);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(JEALLDPOJOL___c_TypeDefinitionIndex)->GetStaticField(0x3E2C8);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + JEALLDPOJOL___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JEALLDPOJOL___C__CTOR_OFFSET))(this);
	}

	::System::Int32 HFIALAEMPOL(::System::Int32 NLIGAOIEMNM)
	{
		return ((::System::Int32(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + JEALLDPOJOL___C_HFIALAEMPOL_OFFSET))(this, NLIGAOIEMNM);
	}
};
