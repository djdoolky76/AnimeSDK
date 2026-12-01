#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/AICompareType.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define HFKNLIOHDKO_CPFBNBPICIC_OFFSET UNITYSDK_OFFSET(0x130367D0)
#define HFKNLIOHDKO_DCNOHKABMJO_OFFSET UNITYSDK_OFFSET(0x130365D0)
#define HFKNLIOHDKO_OADHOCNDAGP_OFFSET UNITYSDK_OFFSET(0x130366F0)
#define HFKNLIOHDKO__CCTOR_OFFSET UNITYSDK_OFFSET(0x13036580)
#define HFKNLIOHDKO__CTOR_OFFSET UNITYSDK_OFFSET(0x13036570)

inline static constexpr unsigned int HFKNLIOHDKO_TypeDefinitionIndex = 77149;

class HFKNLIOHDKO : public ::System::Object
{
public:
	static ::System::String** StaticGet_ANKDGKKEMOP()
	{
		return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(HFKNLIOHDKO_TypeDefinitionIndex)->GetStaticField(0x3AA70);
	}
	static ::System::String** StaticGet_INHNPGHFPHC()
	{
		return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(HFKNLIOHDKO_TypeDefinitionIndex)->GetStaticField(0x3AA78);
	}
	// static const ::System::String* NJIAOMDONAJ; // 0x0
	// static const ::System::String* CNJCNNGNJLC; // 0x0
	// static const ::System::String* DHJNNEMPPJB; // 0x0
	// static const ::System::String* EDNLAJPLHNH; // 0x0
	// static const ::System::String* IKCHFKFFCOG; // 0x0
	// static const ::System::String* GBIJDHHEAFE; // 0x0
	// static const ::System::Int32 NMBJEDHAHNH = 0x4; // 0x0
	// static const ::System::Int32 IKPDJODGEEB = 0x2; // 0x0
	// static const ::System::Int32 BBJGJFJECAO = 0x2; // 0x0

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HFKNLIOHDKO__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HFKNLIOHDKO__CCTOR_OFFSET))();
	}

	static ::System::Boolean DCNOHKABMJO()
	{
		return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + HFKNLIOHDKO_DCNOHKABMJO_OFFSET))();
	}

	static ::System::Boolean OADHOCNDAGP(::MoleMole::AICompareType CDBBHCDIIOA, ::System::Single MAEFJOCELFB, ::System::Single FDBJKCMOICO)
	{
		return ((::System::Boolean(*)(::MoleMole::AICompareType, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + HFKNLIOHDKO_OADHOCNDAGP_OFFSET))(CDBBHCDIIOA, MAEFJOCELFB, FDBJKCMOICO);
	}

	static ::System::Void CPFBNBPICIC(::System::Boolean DPNEKDAHHGF)
	{
		return ((::System::Void(*)(::System::Boolean))((::PBYTE)hIl2Cpp + HFKNLIOHDKO_CPFBNBPICIC_OFFSET))(DPNEKDAHHGF);
	}
};
