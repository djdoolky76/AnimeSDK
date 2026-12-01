#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class EKLOPNCPBLC;
namespace System { template <typename T1, typename T2> class Func_2; }

#define FBAFFLDPGIF___C_EJFBOBNKJAF_OFFSET UNITYSDK_OFFSET(0x1FC9B3B0)
#define FBAFFLDPGIF___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1FC9B360)
#define FBAFFLDPGIF___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1FC9B3A0)

inline static constexpr unsigned int FBAFFLDPGIF___c_TypeDefinitionIndex = 98089;

class FBAFFLDPGIF___c : public ::System::Object
{
public:
	static ::System::Func_2<::EKLOPNCPBLC*, ::System::Int32>** StaticGet___9__6_0()
	{
		return (::System::Func_2<::EKLOPNCPBLC*, ::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(FBAFFLDPGIF___c_TypeDefinitionIndex)->GetStaticField(0x55F70);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(FBAFFLDPGIF___c_TypeDefinitionIndex)->GetStaticField(0x55F78);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FBAFFLDPGIF___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FBAFFLDPGIF___C__CTOR_OFFSET))(this);
	}

	::System::Int32 EJFBOBNKJAF(::EKLOPNCPBLC* PCFDCCAFEGO)
	{
		return ((::System::Int32(*)(::PVOID, ::EKLOPNCPBLC*))((::PBYTE)hIl2Cpp + FBAFFLDPGIF___C_EJFBOBNKJAF_OFFSET))(this, PCFDCCAFEGO);
	}
};
