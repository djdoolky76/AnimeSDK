#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LIKONNDOOHA.h"
#include "unitysdk/MoleMole/HollowChessboard/HollowCell.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/System/Object.h"

class GCMKGOMFNKI;
class PJGMCPGBHDG;
namespace MoleMole::HollowChessboard { class HollowEntity; }

#define JIMMPLNGKLD_AICHMONAOLB_OFFSET UNITYSDK_OFFSET(0x18EFDCE0)
#define JIMMPLNGKLD_GFNIIMKMNJO_OFFSET UNITYSDK_OFFSET(0x18EFDD10)
#define JIMMPLNGKLD_HIOOBNEGAIN_OFFSET UNITYSDK_OFFSET(0x18EFDCD0)
#define JIMMPLNGKLD_KFKDEAMFMHD_OFFSET UNITYSDK_OFFSET(0x18EFDD00)
#define JIMMPLNGKLD_KPGLIEIAIAI_OFFSET UNITYSDK_OFFSET(0x18EFDCB0)
#define JIMMPLNGKLD_LEKEJOJIDIL_OFFSET UNITYSDK_OFFSET(0x18EFDC90)
#define JIMMPLNGKLD_MDMDDIIOKEO_OFFSET UNITYSDK_OFFSET(0x18EFDD20)
#define JIMMPLNGKLD_OGBMIEFFCFG_OFFSET UNITYSDK_OFFSET(0x18EFDCC0)
#define JIMMPLNGKLD_PBNLNLFPBHJ_OFFSET UNITYSDK_OFFSET(0x18EFDCF0)
#define JIMMPLNGKLD__CTOR_OFFSET UNITYSDK_OFFSET(0x18EFDC00)

inline static constexpr unsigned int JIMMPLNGKLD_TypeDefinitionIndex = 54560;

class JIMMPLNGKLD : public ::System::Object
{
public:
	::MoleMole::HollowChessboard::HollowEntity* PDDLLDOPPKK; // 0x10
	::PJGMCPGBHDG* PPNOPDEPDMA; // 0x18
	::GCMKGOMFNKI* BODBNCELBJI; // 0x20
	::LIKONNDOOHA _EGLCNPLJLNI_k__BackingField; // 0x28
	::System::Byte _padding0[0x4];
	::System::Int64 AMEKDHNDJJI; // 0x30
	::System::Int32 _CFIEBMGMMID_k__BackingField; // 0x38
	::System::Nullable_1<::System::Int32> FIBGCBLFECK; // 0x3C
	::System::Byte _padding1[0x4];
	::System::UInt64 _FPKLDCGBAHM_k__BackingField; // 0x48
	::System::Boolean DGBENOPICLI; // 0x50
	::System::Byte _padding2[0x3];
	::MoleMole::HollowChessboard::HollowCell _FOJHKEGKIHF_k__BackingField; // 0x54

	::System::Void _ctor(::MoleMole::HollowChessboard::HollowEntity* LJMMGPMHHFO, ::PJGMCPGBHDG* HLLFDNAGOGN, ::LIKONNDOOHA IFDKMNPBDGD)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::HollowChessboard::HollowEntity*, ::PJGMCPGBHDG*, ::LIKONNDOOHA))((::PBYTE)hIl2Cpp + JIMMPLNGKLD__CTOR_OFFSET))(this, LJMMGPMHHFO, HLLFDNAGOGN, IFDKMNPBDGD);
	}

	::MoleMole::HollowChessboard::HollowCell LEKEJOJIDIL()
	{
		return ((::MoleMole::HollowChessboard::HollowCell(*)(::PVOID))((::PBYTE)hIl2Cpp + JIMMPLNGKLD_LEKEJOJIDIL_OFFSET))(this);
	}

	::LIKONNDOOHA KPGLIEIAIAI()
	{
		return ((::LIKONNDOOHA(*)(::PVOID))((::PBYTE)hIl2Cpp + JIMMPLNGKLD_KPGLIEIAIAI_OFFSET))(this);
	}

	::System::Void OGBMIEFFCFG(::LIKONNDOOHA HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::LIKONNDOOHA))((::PBYTE)hIl2Cpp + JIMMPLNGKLD_OGBMIEFFCFG_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::UInt64 HIOOBNEGAIN()
	{
		return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + JIMMPLNGKLD_HIOOBNEGAIN_OFFSET))(this);
	}

	::System::Void AICHMONAOLB(::System::UInt64 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + JIMMPLNGKLD_AICHMONAOLB_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Int32 PBNLNLFPBHJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JIMMPLNGKLD_PBNLNLFPBHJ_OFFSET))(this);
	}

	::System::Void KFKDEAMFMHD(::System::Int32 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + JIMMPLNGKLD_KFKDEAMFMHD_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void GFNIIMKMNJO(::MoleMole::HollowChessboard::HollowCell HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::HollowChessboard::HollowCell))((::PBYTE)hIl2Cpp + JIMMPLNGKLD_GFNIIMKMNJO_OFFSET))(this, HNKPIJBBEMN);
	}

	::GCMKGOMFNKI* MDMDDIIOKEO()
	{
		return ((::GCMKGOMFNKI*(*)(::PVOID))((::PBYTE)hIl2Cpp + JIMMPLNGKLD_MDMDDIIOKEO_OFFSET))(this);
	}
};
