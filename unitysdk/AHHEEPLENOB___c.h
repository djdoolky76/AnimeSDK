#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AHKMBONIAOC.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
class LDNEHLLMKNJ;
class MBEPEBFDHGC_HIBGLJIDNBK;
namespace System { template <typename T1, typename T2> class Func_2; }

#define AHHEEPLENOB___C_AKBNDFAPPCG_OFFSET UNITYSDK_OFFSET(0x146B1340)
#define AHHEEPLENOB___C_BKKFAKPLFJL_OFFSET UNITYSDK_OFFSET(0x146B1320)
#define AHHEEPLENOB___C_FNNADIHMEOL_OFFSET UNITYSDK_OFFSET(0x146B1240)
#define AHHEEPLENOB___C_OMLDBNJFOLH_OFFSET UNITYSDK_OFFSET(0x146B1330)
#define AHHEEPLENOB___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x146B11F0)
#define AHHEEPLENOB___C__CTOR_OFFSET UNITYSDK_OFFSET(0x146B1230)

inline static constexpr unsigned int AHHEEPLENOB___c_TypeDefinitionIndex = 47112;

class AHHEEPLENOB___c : public ::System::Object
{
public:
	static ::MBEPEBFDHGC_HIBGLJIDNBK** StaticGet___9__2_0()
	{
		return (::MBEPEBFDHGC_HIBGLJIDNBK**)Il2CppClass::FromTypeDefinitionIndex(AHHEEPLENOB___c_TypeDefinitionIndex)->GetStaticField(0x502C0);
	}
	static ::System::Func_2<::LDNEHLLMKNJ*, ::AHKMBONIAOC>** StaticGet___9__14_1()
	{
		return (::System::Func_2<::LDNEHLLMKNJ*, ::AHKMBONIAOC>**)Il2CppClass::FromTypeDefinitionIndex(AHHEEPLENOB___c_TypeDefinitionIndex)->GetStaticField(0x502C8);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(AHHEEPLENOB___c_TypeDefinitionIndex)->GetStaticField(0x502D0);
	}
	static ::System::Func_2<::LDNEHLLMKNJ*, ::System::UInt32>** StaticGet___9__14_0()
	{
		return (::System::Func_2<::LDNEHLLMKNJ*, ::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(AHHEEPLENOB___c_TypeDefinitionIndex)->GetStaticField(0x502D8);
	}
	static ::System::Func_2<::System::Int32, ::System::UInt32>** StaticGet___9__10_0()
	{
		return (::System::Func_2<::System::Int32, ::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(AHHEEPLENOB___c_TypeDefinitionIndex)->GetStaticField(0x502E0);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AHHEEPLENOB___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AHHEEPLENOB___C__CTOR_OFFSET))(this);
	}

	::AHKMBONIAOC FNNADIHMEOL(::LDNEHLLMKNJ* DHBCEFOMCDL)
	{
		return ((::AHKMBONIAOC(*)(::PVOID, ::LDNEHLLMKNJ*))((::PBYTE)hIl2Cpp + AHHEEPLENOB___C_FNNADIHMEOL_OFFSET))(this, DHBCEFOMCDL);
	}

	::System::Void BKKFAKPLFJL(::CAJPOMFEFDH* PHHDCIKMJBO)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + AHHEEPLENOB___C_BKKFAKPLFJL_OFFSET))(this, PHHDCIKMJBO);
	}

	::System::UInt32 OMLDBNJFOLH(::System::Int32 DHBCEFOMCDL)
	{
		return ((::System::UInt32(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + AHHEEPLENOB___C_OMLDBNJFOLH_OFFSET))(this, DHBCEFOMCDL);
	}

	::System::UInt32 AKBNDFAPPCG(::LDNEHLLMKNJ* DHBCEFOMCDL)
	{
		return ((::System::UInt32(*)(::PVOID, ::LDNEHLLMKNJ*))((::PBYTE)hIl2Cpp + AHHEEPLENOB___C_AKBNDFAPPCG_OFFSET))(this, DHBCEFOMCDL);
	}
};
