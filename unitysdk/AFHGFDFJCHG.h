#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CEKJONIPGOL;
class EHDLANBHIFD;
class IBAEBHKNBFP;
namespace MoleMole { class ShoppingMallLimitedCardRowContext; }

#define AFHGFDFJCHG_FDGCFIGHMEC_OFFSET UNITYSDK_OFFSET(0x13A7F0B0)
#define AFHGFDFJCHG_FHDCFLNDIGJ_OFFSET UNITYSDK_OFFSET(0x13A7F1A0)
#define AFHGFDFJCHG_GFKNBEMJOIP_OFFSET UNITYSDK_OFFSET(0x13A7E4E0)
#define AFHGFDFJCHG_PAAMHOMAKNA_OFFSET UNITYSDK_OFFSET(0x13A7F100)
#define AFHGFDFJCHG__CTOR_OFFSET UNITYSDK_OFFSET(0x13A7E400)

inline static constexpr unsigned int AFHGFDFJCHG_TypeDefinitionIndex = 84517;

class AFHGFDFJCHG : public ::System::Object
{
public:
	::MoleMole::ShoppingMallLimitedCardRowContext* CKBOMHMGDEE; // 0x10
	::EHDLANBHIFD* JPODPJDKNFJ; // 0x18
	::CEKJONIPGOL* EGAKDKDHANC; // 0x20
	::IBAEBHKNBFP* FLLDGIKHEMA; // 0x28

	::System::Void _ctor(::EHDLANBHIFD* OFBPAKBGPOJ)
	{
		return ((::System::Void(*)(::PVOID, ::EHDLANBHIFD*))((::PBYTE)hIl2Cpp + AFHGFDFJCHG__CTOR_OFFSET))(this, OFBPAKBGPOJ);
	}

	::System::Void GFKNBEMJOIP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AFHGFDFJCHG_GFKNBEMJOIP_OFFSET))(this);
	}

	::System::Void FDGCFIGHMEC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AFHGFDFJCHG_FDGCFIGHMEC_OFFSET))(this);
	}

	::System::Void PAAMHOMAKNA(::MoleMole::ShoppingMallLimitedCardRowContext* JFOCNGJBBPF)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::ShoppingMallLimitedCardRowContext*))((::PBYTE)hIl2Cpp + AFHGFDFJCHG_PAAMHOMAKNA_OFFSET))(this, JFOCNGJBBPF);
	}

	::System::Void FHDCFLNDIGJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AFHGFDFJCHG_FHDCFLNDIGJ_OFFSET))(this);
	}
};
