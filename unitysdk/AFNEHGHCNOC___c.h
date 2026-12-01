#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class EJEHPOBNFMP;
class EJGMJDHCBMD;
namespace System { template <typename T1, typename T2> class Func_2; }

#define AFNEHGHCNOC___C_BAMMCHJKBHM_OFFSET UNITYSDK_OFFSET(0x146A46B0)
#define AFNEHGHCNOC___C_EEPBOJLGOPH_OFFSET UNITYSDK_OFFSET(0x146A4710)
#define AFNEHGHCNOC___C_NKMBMFNPPGM_OFFSET UNITYSDK_OFFSET(0x146A46E0)
#define AFNEHGHCNOC___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x146A4660)
#define AFNEHGHCNOC___C__CTOR_OFFSET UNITYSDK_OFFSET(0x146A46A0)

inline static constexpr unsigned int AFNEHGHCNOC___c_TypeDefinitionIndex = 54251;

class AFNEHGHCNOC___c : public ::System::Object
{
public:
	static ::System::Func_2<::EJGMJDHCBMD*, ::System::Boolean>** StaticGet___9__20_0()
	{
		return (::System::Func_2<::EJGMJDHCBMD*, ::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(AFNEHGHCNOC___c_TypeDefinitionIndex)->GetStaticField(0x50280);
	}
	static ::System::Func_2<::EJGMJDHCBMD*, ::System::Boolean>** StaticGet___9__22_0()
	{
		return (::System::Func_2<::EJGMJDHCBMD*, ::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(AFNEHGHCNOC___c_TypeDefinitionIndex)->GetStaticField(0x50288);
	}
	static ::System::Func_2<::EJEHPOBNFMP*, ::System::Boolean>** StaticGet___9__14_0()
	{
		return (::System::Func_2<::EJEHPOBNFMP*, ::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(AFNEHGHCNOC___c_TypeDefinitionIndex)->GetStaticField(0x50290);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(AFNEHGHCNOC___c_TypeDefinitionIndex)->GetStaticField(0x50298);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AFNEHGHCNOC___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AFNEHGHCNOC___C__CTOR_OFFSET))(this);
	}

	::System::Boolean BAMMCHJKBHM(::EJGMJDHCBMD* NLIGAOIEMNM)
	{
		return ((::System::Boolean(*)(::PVOID, ::EJGMJDHCBMD*))((::PBYTE)hIl2Cpp + AFNEHGHCNOC___C_BAMMCHJKBHM_OFFSET))(this, NLIGAOIEMNM);
	}

	::System::Boolean NKMBMFNPPGM(::EJGMJDHCBMD* NLIGAOIEMNM)
	{
		return ((::System::Boolean(*)(::PVOID, ::EJGMJDHCBMD*))((::PBYTE)hIl2Cpp + AFNEHGHCNOC___C_NKMBMFNPPGM_OFFSET))(this, NLIGAOIEMNM);
	}

	::System::Boolean EEPBOJLGOPH(::EJEHPOBNFMP* NLIGAOIEMNM)
	{
		return ((::System::Boolean(*)(::PVOID, ::EJEHPOBNFMP*))((::PBYTE)hIl2Cpp + AFNEHGHCNOC___C_EEPBOJLGOPH_OFFSET))(this, NLIGAOIEMNM);
	}
};
