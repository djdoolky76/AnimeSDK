#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class DIEIPDIKCHK;
class NPMDJLIFFLE;
namespace System { template <typename T1, typename T2> class Action_2; }

#define LMGJFCHMOCH___C_BGMBGPAFMFL_OFFSET UNITYSDK_OFFSET(0x1AFCEC50)
#define LMGJFCHMOCH___C_OHFJPLODIEL_OFFSET UNITYSDK_OFFSET(0x1AFCEDD0)
#define LMGJFCHMOCH___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1AFCEC00)
#define LMGJFCHMOCH___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1AFCEC40)

inline static constexpr unsigned int LMGJFCHMOCH___c_TypeDefinitionIndex = 92063;

class LMGJFCHMOCH___c : public ::System::Object
{
public:
	static ::System::Action_2<::NPMDJLIFFLE*, ::DIEIPDIKCHK*>** StaticGet___9__23_0()
	{
		return (::System::Action_2<::NPMDJLIFFLE*, ::DIEIPDIKCHK*>**)Il2CppClass::FromTypeDefinitionIndex(LMGJFCHMOCH___c_TypeDefinitionIndex)->GetStaticField(0x3EC00);
	}
	static ::System::Action_2<::NPMDJLIFFLE*, ::DIEIPDIKCHK*>** StaticGet___9__22_0()
	{
		return (::System::Action_2<::NPMDJLIFFLE*, ::DIEIPDIKCHK*>**)Il2CppClass::FromTypeDefinitionIndex(LMGJFCHMOCH___c_TypeDefinitionIndex)->GetStaticField(0x3EC08);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(LMGJFCHMOCH___c_TypeDefinitionIndex)->GetStaticField(0x3EC10);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + LMGJFCHMOCH___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LMGJFCHMOCH___C__CTOR_OFFSET))(this);
	}

	::System::Void BGMBGPAFMFL(::NPMDJLIFFLE* OFBIHBJCLGD, ::DIEIPDIKCHK* PIBHLGONJNE)
	{
		return ((::System::Void(*)(::PVOID, ::NPMDJLIFFLE*, ::DIEIPDIKCHK*))((::PBYTE)hIl2Cpp + LMGJFCHMOCH___C_BGMBGPAFMFL_OFFSET))(this, OFBIHBJCLGD, PIBHLGONJNE);
	}

	::System::Void OHFJPLODIEL(::NPMDJLIFFLE* OFBIHBJCLGD, ::DIEIPDIKCHK* PIBHLGONJNE)
	{
		return ((::System::Void(*)(::PVOID, ::NPMDJLIFFLE*, ::DIEIPDIKCHK*))((::PBYTE)hIl2Cpp + LMGJFCHMOCH___C_OHFJPLODIEL_OFFSET))(this, OFBIHBJCLGD, PIBHLGONJNE);
	}
};
