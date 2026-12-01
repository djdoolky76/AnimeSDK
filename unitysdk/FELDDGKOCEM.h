#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/HollowChessboard/HollowCell.h"
#include "unitysdk/MoleMole/HollowChessboard/HollowChessboardUID.h"
#include "unitysdk/System/Nullable_1.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

#define FELDDGKOCEM_ABFPFPIALAP_OFFSET UNITYSDK_OFFSET(0x1774F5D0)
#define FELDDGKOCEM_COLKGGAPNCA_OFFSET UNITYSDK_OFFSET(0x1774F480)
#define FELDDGKOCEM_DIOHMLKHOHL_OFFSET UNITYSDK_OFFSET(0x1774F540)
#define FELDDGKOCEM_GETCLASSID_OFFSET UNITYSDK_OFFSET(0x1774F0A0)
#define FELDDGKOCEM_GNKOMIEMKDG_OFFSET UNITYSDK_OFFSET(0x1774F400)
#define FELDDGKOCEM_GOFCCMEJDJM_OFFSET UNITYSDK_OFFSET(0x1774F2C0)
#define FELDDGKOCEM_IIHPPACCNPH_OFFSET UNITYSDK_OFFSET(0x1774F5E0)
#define FELDDGKOCEM_KMMHOOCBKKE_OFFSET UNITYSDK_OFFSET(0x1774F740)
#define FELDDGKOCEM_LHHKJFGMCPK_OFFSET UNITYSDK_OFFSET(0x1774F7A0)
#define FELDDGKOCEM_LPKEOPOPDFJ_OFFSET UNITYSDK_OFFSET(0x1774F530)
#define FELDDGKOCEM_OHJECOFEGBE_OFFSET UNITYSDK_OFFSET(0x1774F760)
#define FELDDGKOCEM_ONCLEAN_OFFSET UNITYSDK_OFFSET(0x1774F170)
#define FELDDGKOCEM_PBGBKKOPPPO_OFFSET UNITYSDK_OFFSET(0x1774F750)
#define FELDDGKOCEM_PDGCGFBKELI_OFFSET UNITYSDK_OFFSET(0x1774F7C0)
#define FELDDGKOCEM_PFLMCLAHHAJ_OFFSET UNITYSDK_OFFSET(0x1774F520)
#define FELDDGKOCEM__CCTOR_OFFSET UNITYSDK_OFFSET(0x1774F0F0)
#define FELDDGKOCEM__CTOR_OFFSET UNITYSDK_OFFSET(0x1774F300)

inline static constexpr unsigned int FELDDGKOCEM_TypeDefinitionIndex = 74637;

class FELDDGKOCEM
{
public:
	// static const ::System::Int32 FKGEPDNENDL = 0x22E; // 0x0
	::System::Collections::Generic::List_1<::MoleMole::HollowChessboard::HollowCell>* IJBLBFNKIJJ; // 0x58
	::MoleMole::HollowChessboard::HollowChessboardUID FDPLAKAEAOG; // 0x60
	::System::Boolean _GJGGONPJMFH_k__BackingField; // 0x68
	::System::Boolean OFCBECBNLJE; // 0x69
	::System::Boolean _HFHGKINNKID_k__BackingField; // 0x6A
	::System::Byte _padding0[0x1];
	::System::Nullable_1<::MoleMole::HollowChessboard::HollowCell> JMGFNFAPJLN; // 0x6C
	::System::Byte _padding1[0x8];
	::MoleMole::HollowChessboard::HollowCell PPHHNBNKMOA; // 0x7C

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FELDDGKOCEM__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FELDDGKOCEM__CTOR_OFFSET))(this);
	}

	::System::Int32 GetClassID()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FELDDGKOCEM_GETCLASSID_OFFSET))(this);
	}

	::System::Void OnClean()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FELDDGKOCEM_ONCLEAN_OFFSET))(this);
	}

	::System::Boolean GOFCCMEJDJM()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FELDDGKOCEM_GOFCCMEJDJM_OFFSET))(this);
	}

	static ::FELDDGKOCEM* GNKOMIEMKDG()
	{
		return ((::FELDDGKOCEM*(*)())((::PBYTE)hIl2Cpp + FELDDGKOCEM_GNKOMIEMKDG_OFFSET))();
	}

	::System::Void COLKGGAPNCA(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + FELDDGKOCEM_COLKGGAPNCA_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void PFLMCLAHHAJ(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + FELDDGKOCEM_PFLMCLAHHAJ_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean LPKEOPOPDFJ()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FELDDGKOCEM_LPKEOPOPDFJ_OFFSET))(this);
	}

	::System::Int32 DIOHMLKHOHL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FELDDGKOCEM_DIOHMLKHOHL_OFFSET))(this);
	}

	::System::Boolean ABFPFPIALAP()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FELDDGKOCEM_ABFPFPIALAP_OFFSET))(this);
	}

	::System::Void IIHPPACCNPH(::MoleMole::HollowChessboard::HollowCell HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::HollowChessboard::HollowCell))((::PBYTE)hIl2Cpp + FELDDGKOCEM_IIHPPACCNPH_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void KMMHOOCBKKE(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + FELDDGKOCEM_KMMHOOCBKKE_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean PBGBKKOPPPO()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FELDDGKOCEM_PBGBKKOPPPO_OFFSET))(this);
	}

	::MoleMole::HollowChessboard::HollowCell OHJECOFEGBE()
	{
		return ((::MoleMole::HollowChessboard::HollowCell(*)(::PVOID))((::PBYTE)hIl2Cpp + FELDDGKOCEM_OHJECOFEGBE_OFFSET))(this);
	}

	::System::Void LHHKJFGMCPK(::MoleMole::HollowChessboard::HollowCell HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::HollowChessboard::HollowCell))((::PBYTE)hIl2Cpp + FELDDGKOCEM_LHHKJFGMCPK_OFFSET))(this, HNKPIJBBEMN);
	}

	::MoleMole::HollowChessboard::HollowCell PDGCGFBKELI()
	{
		return ((::MoleMole::HollowChessboard::HollowCell(*)(::PVOID))((::PBYTE)hIl2Cpp + FELDDGKOCEM_PDGCGFBKELI_OFFSET))(this);
	}
};
