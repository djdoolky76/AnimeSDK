#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class KJECCDLAHJG;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define KJECCDLAHJG_FFLBPMHBMEA_FKNJFBENIDG_OFFSET UNITYSDK_OFFSET(0x10BAE310)
#define KJECCDLAHJG_FFLBPMHBMEA_IOIALMEIPPI_OFFSET UNITYSDK_OFFSET(0x10BAE360)
#define KJECCDLAHJG_FFLBPMHBMEA_KMIFBCEJJEK_OFFSET UNITYSDK_OFFSET(0x10BAE3B0)
#define KJECCDLAHJG_FFLBPMHBMEA_MHPACIPADJO_OFFSET UNITYSDK_OFFSET(0x10BAE270)
#define KJECCDLAHJG_FFLBPMHBMEA__CTOR_OFFSET UNITYSDK_OFFSET(0x10BAE200)

inline static constexpr unsigned int KJECCDLAHJG_FFLBPMHBMEA_TypeDefinitionIndex = 84652;

class KJECCDLAHJG_FFLBPMHBMEA : public ::System::Object
{
public:
	::KJECCDLAHJG* PKDILFAKEKD; // 0x10
	::System::Collections::Generic::List_1<::System::UInt32>* DPCPOMNIHFI; // 0x18
	::System::UInt32 BDHFLNLALDA; // 0x20
	::System::UInt32 KBDIICNKPBD; // 0x24
	::System::UInt32 LEEBHMDDCCB; // 0x28
	::System::UInt32 ENOBEBMBMIL; // 0x2C

	::System::Void _ctor(::KJECCDLAHJG* EKFPIFFPFHP)
	{
		return ((::System::Void(*)(::PVOID, ::KJECCDLAHJG*))((::PBYTE)hIl2Cpp + KJECCDLAHJG_FFLBPMHBMEA__CTOR_OFFSET))(this, EKFPIFFPFHP);
	}

	::System::Void MHPACIPADJO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KJECCDLAHJG_FFLBPMHBMEA_MHPACIPADJO_OFFSET))(this);
	}

	::System::Void FKNJFBENIDG(::System::UInt32 EAPIOCPOBAL)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + KJECCDLAHJG_FFLBPMHBMEA_FKNJFBENIDG_OFFSET))(this, EAPIOCPOBAL);
	}

	::System::Void IOIALMEIPPI(::System::Boolean KIIBJAEKDFE)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + KJECCDLAHJG_FFLBPMHBMEA_IOIALMEIPPI_OFFSET))(this, KIIBJAEKDFE);
	}

	::System::Void KMIFBCEJJEK(::System::UInt32 OLHDGHOFCKA)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + KJECCDLAHJG_FFLBPMHBMEA_KMIFBCEJJEK_OFFSET))(this, OLHDGHOFCKA);
	}
};
