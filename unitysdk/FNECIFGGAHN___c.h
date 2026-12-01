#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class NPGMCAJDMEF;
namespace System { template <typename T1, typename T2> class Func_2; }

#define FNECIFGGAHN___C_EMOFPIKNLKF_OFFSET UNITYSDK_OFFSET(0x1604AAA0)
#define FNECIFGGAHN___C_GNJBLBDENLM_OFFSET UNITYSDK_OFFSET(0x1604AB00)
#define FNECIFGGAHN___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1604AA50)
#define FNECIFGGAHN___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1604AA90)

inline static constexpr unsigned int FNECIFGGAHN___c_TypeDefinitionIndex = 96642;

class FNECIFGGAHN___c : public ::System::Object
{
public:
	static ::System::Func_2<::NPGMCAJDMEF*, ::System::Boolean>** StaticGet___9__31_0()
	{
		return (::System::Func_2<::NPGMCAJDMEF*, ::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(FNECIFGGAHN___c_TypeDefinitionIndex)->GetStaticField(0x488D0);
	}
	static ::System::Func_2<::NPGMCAJDMEF*, ::System::Boolean>** StaticGet___9__30_0()
	{
		return (::System::Func_2<::NPGMCAJDMEF*, ::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(FNECIFGGAHN___c_TypeDefinitionIndex)->GetStaticField(0x488D8);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(FNECIFGGAHN___c_TypeDefinitionIndex)->GetStaticField(0x488E0);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FNECIFGGAHN___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FNECIFGGAHN___C__CTOR_OFFSET))(this);
	}

	::System::Boolean EMOFPIKNLKF(::NPGMCAJDMEF* PHHDCIKMJBO)
	{
		return ((::System::Boolean(*)(::PVOID, ::NPGMCAJDMEF*))((::PBYTE)hIl2Cpp + FNECIFGGAHN___C_EMOFPIKNLKF_OFFSET))(this, PHHDCIKMJBO);
	}

	::System::Boolean GNJBLBDENLM(::NPGMCAJDMEF* PHHDCIKMJBO)
	{
		return ((::System::Boolean(*)(::PVOID, ::NPGMCAJDMEF*))((::PBYTE)hIl2Cpp + FNECIFGGAHN___C_GNJBLBDENLM_OFFSET))(this, PHHDCIKMJBO);
	}
};
