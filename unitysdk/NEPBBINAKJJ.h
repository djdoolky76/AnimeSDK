#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EEDGMEGNFCG.h"
#include "unitysdk/MoleMole/HollowChessboard/RenderDataHandle.h"

class FDCBADPJBKM;

#define NEPBBINAKJJ_DIOHMLKHOHL_OFFSET UNITYSDK_OFFSET(0x10D75DF0)
#define NEPBBINAKJJ_GETCLASSID_OFFSET UNITYSDK_OFFSET(0x10D759E0)
#define NEPBBINAKJJ_GNKOMIEMKDG_OFFSET UNITYSDK_OFFSET(0x10D75C70)
#define NEPBBINAKJJ_MAIJMEKJHHI_OFFSET UNITYSDK_OFFSET(0x10D75DD0)
#define NEPBBINAKJJ_OBHIAOIHDIF_OFFSET UNITYSDK_OFFSET(0x10D75DE0)
#define NEPBBINAKJJ_ONCLEAN_OFFSET UNITYSDK_OFFSET(0x10D75AB0)
#define NEPBBINAKJJ__CCTOR_OFFSET UNITYSDK_OFFSET(0x10D75A30)
#define NEPBBINAKJJ__CTOR_OFFSET UNITYSDK_OFFSET(0x10D75B90)

inline static constexpr unsigned int NEPBBINAKJJ_TypeDefinitionIndex = 96553;

class NEPBBINAKJJ : public ::EEDGMEGNFCG
{
public:
	// static const ::System::Int32 FKGEPDNENDL = 0x201; // 0x0
	::FDCBADPJBKM* _DLFNLIKHFAP_k__BackingField; // 0x50
	::FDCBADPJBKM* MJDOGACPNAF; // 0x58
	::MoleMole::HollowChessboard::RenderDataHandle PHPAFEBELHA; // 0x60
	::System::Boolean KBMPDNJLMPF; // 0x70
	::System::Boolean MJALHHALLOM; // 0x71

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + NEPBBINAKJJ__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NEPBBINAKJJ__CTOR_OFFSET))(this);
	}

	::System::Int32 GetClassID()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NEPBBINAKJJ_GETCLASSID_OFFSET))(this);
	}

	::System::Void OnClean()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NEPBBINAKJJ_ONCLEAN_OFFSET))(this);
	}

	static ::NEPBBINAKJJ* GNKOMIEMKDG()
	{
		return ((::NEPBBINAKJJ*(*)())((::PBYTE)hIl2Cpp + NEPBBINAKJJ_GNKOMIEMKDG_OFFSET))();
	}

	::FDCBADPJBKM* MAIJMEKJHHI()
	{
		return ((::FDCBADPJBKM*(*)(::PVOID))((::PBYTE)hIl2Cpp + NEPBBINAKJJ_MAIJMEKJHHI_OFFSET))(this);
	}

	::System::Void OBHIAOIHDIF(::FDCBADPJBKM* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::FDCBADPJBKM*))((::PBYTE)hIl2Cpp + NEPBBINAKJJ_OBHIAOIHDIF_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Int32 DIOHMLKHOHL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NEPBBINAKJJ_DIOHMLKHOHL_OFFSET))(this);
	}
};
