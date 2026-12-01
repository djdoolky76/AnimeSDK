#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HJHDHIOGGAI.h"

class GKMDNEFCPIN;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define MHOFDEPCBAM_DDIGBPNLHBD_OFFSET UNITYSDK_OFFSET(0x1D9FAD90)
#define MHOFDEPCBAM_EAEJNPPEELA_OFFSET UNITYSDK_OFFSET(0x1D9FAB40)
#define MHOFDEPCBAM_KNGGFBIANFE_OFFSET UNITYSDK_OFFSET(0x1D9FAE30)
#define MHOFDEPCBAM_KNHLHCHKGPE_OFFSET UNITYSDK_OFFSET(0x1D9FAA80)
#define MHOFDEPCBAM_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x1D9FA9A0)
#define MHOFDEPCBAM_PJPMNEMEHCJ_OFFSET UNITYSDK_OFFSET(0x1D9FABD0)
#define MHOFDEPCBAM__CCTOR_OFFSET UNITYSDK_OFFSET(0x1D9FAAC0)
#define MHOFDEPCBAM__CTOR_OFFSET UNITYSDK_OFFSET(0x1D9FAB30)

inline static constexpr unsigned int MHOFDEPCBAM_TypeDefinitionIndex = 54075;

class MHOFDEPCBAM : public ::HJHDHIOGGAI
{
public:
	// static const ::System::UInt16 PPIBABEELMD = 0xF1; // 0x0
	::System::Collections::Generic::HashSet_1<::System::String*>* BHFDBECCEEC; // 0x20
	::GKMDNEFCPIN* OGBMFMEKNOE; // 0x28
	::System::UInt32 DAOPNPALNBM; // 0x30
	::System::Boolean MOKCHNHDAFI; // 0x34

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MHOFDEPCBAM__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MHOFDEPCBAM__CTOR_OFFSET))(this);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MHOFDEPCBAM_MJPNJNDNLIE_OFFSET))(this);
	}

	::GKMDNEFCPIN* KNHLHCHKGPE()
	{
		return ((::GKMDNEFCPIN*(*)(::PVOID))((::PBYTE)hIl2Cpp + MHOFDEPCBAM_KNHLHCHKGPE_OFFSET))(this);
	}

	::System::Void EAEJNPPEELA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MHOFDEPCBAM_EAEJNPPEELA_OFFSET))(this);
	}

	::System::Void PJPMNEMEHCJ(::System::UInt32 FHNKBJINNOB, ::System::UInt32 LPDKPGPADIP, ::GKMDNEFCPIN* FEJGHKDKIIL)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::UInt32, ::GKMDNEFCPIN*))((::PBYTE)hIl2Cpp + MHOFDEPCBAM_PJPMNEMEHCJ_OFFSET))(this, FHNKBJINNOB, LPDKPGPADIP, FEJGHKDKIIL);
	}

	::System::Void DDIGBPNLHBD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MHOFDEPCBAM_DDIGBPNLHBD_OFFSET))(this);
	}

	::System::Void KNGGFBIANFE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MHOFDEPCBAM_KNGGFBIANFE_OFFSET))(this);
	}
};
