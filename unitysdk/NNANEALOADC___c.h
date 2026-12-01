#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class LHKMALDCOCB;
namespace System { template <typename T1, typename T2> class Func_2; }

#define NNANEALOADC___C_EPIKLPGEKJF_OFFSET UNITYSDK_OFFSET(0x12A2DD00)
#define NNANEALOADC___C_IDHAJANIPKK_OFFSET UNITYSDK_OFFSET(0x12A2DD60)
#define NNANEALOADC___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x12A2DCB0)
#define NNANEALOADC___C__CTOR_OFFSET UNITYSDK_OFFSET(0x12A2DCF0)

inline static constexpr unsigned int NNANEALOADC___c_TypeDefinitionIndex = 63512;

class NNANEALOADC___c : public ::System::Object
{
public:
	static ::System::Func_2<::LHKMALDCOCB*, ::System::Boolean>** StaticGet___9__9_0()
	{
		return (::System::Func_2<::LHKMALDCOCB*, ::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(NNANEALOADC___c_TypeDefinitionIndex)->GetStaticField(0x55D40);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(NNANEALOADC___c_TypeDefinitionIndex)->GetStaticField(0x55D48);
	}
	static ::System::Func_2<::LHKMALDCOCB*, ::System::Boolean>** StaticGet___9__8_0()
	{
		return (::System::Func_2<::LHKMALDCOCB*, ::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(NNANEALOADC___c_TypeDefinitionIndex)->GetStaticField(0x55D50);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + NNANEALOADC___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NNANEALOADC___C__CTOR_OFFSET))(this);
	}

	::System::Boolean EPIKLPGEKJF(::LHKMALDCOCB* PHHDCIKMJBO)
	{
		return ((::System::Boolean(*)(::PVOID, ::LHKMALDCOCB*))((::PBYTE)hIl2Cpp + NNANEALOADC___C_EPIKLPGEKJF_OFFSET))(this, PHHDCIKMJBO);
	}

	::System::Boolean IDHAJANIPKK(::LHKMALDCOCB* PHHDCIKMJBO)
	{
		return ((::System::Boolean(*)(::PVOID, ::LHKMALDCOCB*))((::PBYTE)hIl2Cpp + NNANEALOADC___C_IDHAJANIPKK_OFFSET))(this, PHHDCIKMJBO);
	}
};
