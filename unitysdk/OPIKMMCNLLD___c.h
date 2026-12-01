#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
class MBEPEBFDHGC_HIBGLJIDNBK;

#define OPIKMMCNLLD___C_CBMJKOFMFEJ_OFFSET UNITYSDK_OFFSET(0x15053AE0)
#define OPIKMMCNLLD___C_FGDBIKONADO_OFFSET UNITYSDK_OFFSET(0x150539B0)
#define OPIKMMCNLLD___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x15053960)
#define OPIKMMCNLLD___C__CTOR_OFFSET UNITYSDK_OFFSET(0x150539A0)

inline static constexpr unsigned int OPIKMMCNLLD___c_TypeDefinitionIndex = 71733;

class OPIKMMCNLLD___c : public ::System::Object
{
public:
	static ::MBEPEBFDHGC_HIBGLJIDNBK** StaticGet___9__5_0()
	{
		return (::MBEPEBFDHGC_HIBGLJIDNBK**)Il2CppClass::FromTypeDefinitionIndex(OPIKMMCNLLD___c_TypeDefinitionIndex)->GetStaticField(0x45700);
	}
	static ::MBEPEBFDHGC_HIBGLJIDNBK** StaticGet___9__2_0()
	{
		return (::MBEPEBFDHGC_HIBGLJIDNBK**)Il2CppClass::FromTypeDefinitionIndex(OPIKMMCNLLD___c_TypeDefinitionIndex)->GetStaticField(0x45708);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(OPIKMMCNLLD___c_TypeDefinitionIndex)->GetStaticField(0x45710);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + OPIKMMCNLLD___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OPIKMMCNLLD___C__CTOR_OFFSET))(this);
	}

	::System::Void FGDBIKONADO(::CAJPOMFEFDH* FNBDDGINFIM)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + OPIKMMCNLLD___C_FGDBIKONADO_OFFSET))(this, FNBDDGINFIM);
	}

	::System::Void CBMJKOFMFEJ(::CAJPOMFEFDH* FNBDDGINFIM)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + OPIKMMCNLLD___C_CBMJKOFMFEJ_OFFSET))(this, FNBDDGINFIM);
	}
};
