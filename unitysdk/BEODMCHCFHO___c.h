#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class GLLKIKAJJBG;
namespace System { template <typename T1, typename T2> class Func_2; }

#define BEODMCHCFHO___C_LDDOBECFMIC_OFFSET UNITYSDK_OFFSET(0x14001420)
#define BEODMCHCFHO___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x140013D0)
#define BEODMCHCFHO___C__CTOR_OFFSET UNITYSDK_OFFSET(0x14001410)

inline static constexpr unsigned int BEODMCHCFHO___c_TypeDefinitionIndex = 80928;

class BEODMCHCFHO___c : public ::System::Object
{
public:
	static ::System::Func_2<::GLLKIKAJJBG*, ::System::Int32>** StaticGet___9__17_4()
	{
		return (::System::Func_2<::GLLKIKAJJBG*, ::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(BEODMCHCFHO___c_TypeDefinitionIndex)->GetStaticField(0x50380);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(BEODMCHCFHO___c_TypeDefinitionIndex)->GetStaticField(0x50388);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BEODMCHCFHO___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BEODMCHCFHO___C__CTOR_OFFSET))(this);
	}

	::System::Int32 LDDOBECFMIC(::GLLKIKAJJBG* NLIGAOIEMNM)
	{
		return ((::System::Int32(*)(::PVOID, ::GLLKIKAJJBG*))((::PBYTE)hIl2Cpp + BEODMCHCFHO___C_LDDOBECFMIC_OFFSET))(this, NLIGAOIEMNM);
	}
};
