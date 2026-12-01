#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/EntityHandle.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Battle { class Entity; }
namespace System { class String; }

#define IGDMENCIKFD_KEKJMOPCICF_HIAGLICAGKJ_OFFSET UNITYSDK_OFFSET(0x1699E220)
#define IGDMENCIKFD_KEKJMOPCICF_JLMIJAKOOGA_OFFSET UNITYSDK_OFFSET(0x1699E0C0)
#define IGDMENCIKFD_KEKJMOPCICF_KBMCCJFGBFI_OFFSET UNITYSDK_OFFSET(0x1699E030)
#define IGDMENCIKFD_KEKJMOPCICF_MEFALCEIMKH_OFFSET UNITYSDK_OFFSET(0x1699E230)
#define IGDMENCIKFD_KEKJMOPCICF_MJEGONHMIJC_OFFSET UNITYSDK_OFFSET(0x1699E390)
#define IGDMENCIKFD_KEKJMOPCICF_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x1699E2E0)
#define IGDMENCIKFD_KEKJMOPCICF__CTOR_OFFSET UNITYSDK_OFFSET(0x1699E020)

inline static constexpr unsigned int IGDMENCIKFD_KEKJMOPCICF_TypeDefinitionIndex = 62708;

class IGDMENCIKFD_KEKJMOPCICF : public ::System::Object
{
public:
	::System::String* NEMKIJAJPDC; // 0x10
	::MoleMole::EntityHandle JAMLOCJAFMB; // 0x18
	::System::Single PLKLDCKINMA; // 0x28
	::System::Single NOGLOHKGGDA; // 0x2C
	::System::Boolean IKPKPCKBLFL; // 0x30
	::System::Boolean _EPAMGDJGNFP_k__BackingField; // 0x31

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IGDMENCIKFD_KEKJMOPCICF__CTOR_OFFSET))(this);
	}

	::System::Void KBMCCJFGBFI(::System::Int32 PFAJIJLOCEI, ::System::String* NEMKIJAJPDC, ::System::Single NOGLOHKGGDA, ::System::Single PLKLDCKINMA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::String*, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + IGDMENCIKFD_KEKJMOPCICF_KBMCCJFGBFI_OFFSET))(this, PFAJIJLOCEI, NEMKIJAJPDC, NOGLOHKGGDA, PLKLDCKINMA);
	}

	::System::Boolean HIAGLICAGKJ()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + IGDMENCIKFD_KEKJMOPCICF_HIAGLICAGKJ_OFFSET))(this);
	}

	::MoleMole::Battle::Entity* MEFALCEIMKH()
	{
		return ((::MoleMole::Battle::Entity*(*)(::PVOID))((::PBYTE)hIl2Cpp + IGDMENCIKFD_KEKJMOPCICF_MEFALCEIMKH_OFFSET))(this);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IGDMENCIKFD_KEKJMOPCICF_MJPNJNDNLIE_OFFSET))(this);
	}

	::System::Void MJEGONHMIJC(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + IGDMENCIKFD_KEKJMOPCICF_MJEGONHMIJC_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void JLMIJAKOOGA(::MoleMole::Battle::Entity* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + IGDMENCIKFD_KEKJMOPCICF_JLMIJAKOOGA_OFFSET))(this, HNKPIJBBEMN);
	}
};
