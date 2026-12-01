#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class AAODKIBHPKH;
class MLFIFGJLDAB_NDGGAGAJHGA;
namespace System { template <typename T1, typename T2> class Func_2; }

#define IINIPPIMKKK___C_IGAODNCGBEK_OFFSET UNITYSDK_OFFSET(0x1A140520)
#define IINIPPIMKKK___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1A1404D0)
#define IINIPPIMKKK___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1A140510)

inline static constexpr unsigned int IINIPPIMKKK___c_TypeDefinitionIndex = 93685;

class IINIPPIMKKK___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(IINIPPIMKKK___c_TypeDefinitionIndex)->GetStaticField(0x46920);
	}
	static ::System::Func_2<::System::Object*, ::AAODKIBHPKH*>** StaticGet___9__2_0()
	{
		return (::System::Func_2<::System::Object*, ::AAODKIBHPKH*>**)Il2CppClass::FromTypeDefinitionIndex(IINIPPIMKKK___c_TypeDefinitionIndex)->GetStaticField(0x46928);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + IINIPPIMKKK___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IINIPPIMKKK___C__CTOR_OFFSET))(this);
	}

	::AAODKIBHPKH* IGAODNCGBEK(::MLFIFGJLDAB_NDGGAGAJHGA* NPMODFKIFCD)
	{
		return ((::AAODKIBHPKH*(*)(::PVOID, ::MLFIFGJLDAB_NDGGAGAJHGA*))((::PBYTE)hIl2Cpp + IINIPPIMKKK___C_IGAODNCGBEK_OFFSET))(this, NPMODFKIFCD);
	}
};
