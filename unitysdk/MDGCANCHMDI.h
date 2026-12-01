#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/ViewObject/GroupMemberIdentifier.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/POHFHEDEPIP.h"

class AGDMGOJKDIF;
class NIKBLNEMPII;
class OCEFPLOLOFP;
template <typename T> class PGMHFOFPNIN_1;

#define MDGCANCHMDI_AFBLKDCNLBM_OFFSET UNITYSDK_OFFSET(0x13DC4B30)
#define MDGCANCHMDI_AFLDMKGDCAN_OFFSET UNITYSDK_OFFSET(0x13DC48D0)
#define MDGCANCHMDI_BDODECNECBC_OFFSET UNITYSDK_OFFSET(0x13DC4980)
#define MDGCANCHMDI_DISPOSE_OFFSET UNITYSDK_OFFSET(0x13DC4780)
#define MDGCANCHMDI_DMPPFLBDGIJ_OFFSET UNITYSDK_OFFSET(0x13DC49A0)
#define MDGCANCHMDI_EGEBLNLHJLG_OFFSET UNITYSDK_OFFSET(0x13DC4970)
#define MDGCANCHMDI_FGIMLGNMIMA_OFFSET UNITYSDK_OFFSET(0x13DC4990)
#define MDGCANCHMDI_HHFNKCHFEDN_OFFSET UNITYSDK_OFFSET(0x13DC4890)
#define MDGCANCHMDI_KJJJACBJIAE_OFFSET UNITYSDK_OFFSET(0x13DC4B40)
#define MDGCANCHMDI__CTOR_OFFSET UNITYSDK_OFFSET(0x13DC41D0)

inline static constexpr unsigned int MDGCANCHMDI_TypeDefinitionIndex = 57510;

class MDGCANCHMDI : public ::System::Object
{
public:
	::PGMHFOFPNIN_1<::AGDMGOJKDIF*>* _NNNKHMNKDBL_k__BackingField; // 0x10
	::NIKBLNEMPII* DAMKGMIAJDE; // 0x18
	::Foundation::ViewObject::GroupMemberIdentifier _EFICBNPDODF_k__BackingField; // 0x20

	::System::Void _ctor(::OCEFPLOLOFP* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::PVOID, ::OCEFPLOLOFP*))((::PBYTE)hIl2Cpp + MDGCANCHMDI__CTOR_OFFSET))(this, GKLLGGAELNG);
	}

	::System::Void Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDGCANCHMDI_DISPOSE_OFFSET))(this);
	}

	::System::UInt64 HHFNKCHFEDN()
	{
		return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + MDGCANCHMDI_HHFNKCHFEDN_OFFSET))(this);
	}

	::System::Void AFLDMKGDCAN(::OCEFPLOLOFP* BABNIKIAOHL)
	{
		return ((::System::Void(*)(::PVOID, ::OCEFPLOLOFP*))((::PBYTE)hIl2Cpp + MDGCANCHMDI_AFLDMKGDCAN_OFFSET))(this, BABNIKIAOHL);
	}

	::PGMHFOFPNIN_1<::AGDMGOJKDIF*>* EGEBLNLHJLG()
	{
		return ((::PGMHFOFPNIN_1<::AGDMGOJKDIF*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MDGCANCHMDI_EGEBLNLHJLG_OFFSET))(this);
	}

	::System::Void BDODECNECBC(::PGMHFOFPNIN_1<::AGDMGOJKDIF*>* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::PGMHFOFPNIN_1<::AGDMGOJKDIF*>*))((::PBYTE)hIl2Cpp + MDGCANCHMDI_BDODECNECBC_OFFSET))(this, HNKPIJBBEMN);
	}

	::Foundation::ViewObject::GroupMemberIdentifier FGIMLGNMIMA()
	{
		return ((::Foundation::ViewObject::GroupMemberIdentifier(*)(::PVOID))((::PBYTE)hIl2Cpp + MDGCANCHMDI_FGIMLGNMIMA_OFFSET))(this);
	}

	::POHFHEDEPIP DMPPFLBDGIJ()
	{
		return ((::POHFHEDEPIP(*)(::PVOID))((::PBYTE)hIl2Cpp + MDGCANCHMDI_DMPPFLBDGIJ_OFFSET))(this);
	}

	::System::Void AFBLKDCNLBM(::Foundation::ViewObject::GroupMemberIdentifier HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::Foundation::ViewObject::GroupMemberIdentifier))((::PBYTE)hIl2Cpp + MDGCANCHMDI_AFBLKDCNLBM_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Int32 KJJJACBJIAE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MDGCANCHMDI_KJJJACBJIAE_OFFSET))(this);
	}
};
