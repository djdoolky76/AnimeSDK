#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EEDGMEGNFCG.h"
#include "unitysdk/EJIOOEMMGEP.h"
#include "unitysdk/JCIMOKMDDAH.h"
#include "unitysdk/KOECCMLIMHC.h"
#include "unitysdk/MoleMole/HollowChessboard/HollowCell.h"

class CGHEEKEEDNI;
class GCBCHJKOFNC;
class HEGCBOMCPHA;
class JCHMBNHPMLD;
class MHCOFHPCDML;
namespace MoleMole { class HollowEntityConfig; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define EIFGDNOEEGD_AMPOIIMLOEE_OFFSET UNITYSDK_OFFSET(0x170F74F0)
#define EIFGDNOEEGD_BMBIAMEHODJ_OFFSET UNITYSDK_OFFSET(0x170F7200)
#define EIFGDNOEEGD_DHKBFODKDOB_OFFSET UNITYSDK_OFFSET(0x170F7500)
#define EIFGDNOEEGD_DIOHMLKHOHL_OFFSET UNITYSDK_OFFSET(0x170F73E0)
#define EIFGDNOEEGD_GETCLASSID_OFFSET UNITYSDK_OFFSET(0x170F6FB0)
#define EIFGDNOEEGD_GNKOMIEMKDG_OFFSET UNITYSDK_OFFSET(0x170F72A0)
#define EIFGDNOEEGD_KIHJFJBHDAF_OFFSET UNITYSDK_OFFSET(0x170F7470)
#define EIFGDNOEEGD_MKNGJELJEON_OFFSET UNITYSDK_OFFSET(0x170F7480)
#define EIFGDNOEEGD_ONCLEAN_OFFSET UNITYSDK_OFFSET(0x170F7080)
#define EIFGDNOEEGD__CCTOR_OFFSET UNITYSDK_OFFSET(0x170F7000)
#define EIFGDNOEEGD__CTOR_OFFSET UNITYSDK_OFFSET(0x170F7140)

inline static constexpr unsigned int EIFGDNOEEGD_TypeDefinitionIndex = 84561;

class EIFGDNOEEGD : public ::EEDGMEGNFCG
{
public:
	// static const ::System::Int32 FKGEPDNENDL = 0x21D; // 0x0
	::MHCOFHPCDML* PACMOPNAFCG; // 0x50
	::CGHEEKEEDNI* HABJGNBFOIG; // 0x58
	::MoleMole::HollowEntityConfig* JGJGGDGCDNJ; // 0x60
	::System::Collections::Generic::Dictionary_2<::MoleMole::HollowChessboard::HollowCell, ::JCIMOKMDDAH>* EOIJIIFGOPI; // 0x68
	::GCBCHJKOFNC* _KBBAHMPHFEI_k__BackingField; // 0x70
	::KOECCMLIMHC GMAHFJGILDA; // 0x78

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + EIFGDNOEEGD__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EIFGDNOEEGD__CTOR_OFFSET))(this);
	}

	::System::Int32 GetClassID()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EIFGDNOEEGD_GETCLASSID_OFFSET))(this);
	}

	::System::Void OnClean()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EIFGDNOEEGD_ONCLEAN_OFFSET))(this);
	}

	::HEGCBOMCPHA* BMBIAMEHODJ()
	{
		return ((::HEGCBOMCPHA*(*)(::PVOID))((::PBYTE)hIl2Cpp + EIFGDNOEEGD_BMBIAMEHODJ_OFFSET))(this);
	}

	static ::EIFGDNOEEGD* GNKOMIEMKDG()
	{
		return ((::EIFGDNOEEGD*(*)())((::PBYTE)hIl2Cpp + EIFGDNOEEGD_GNKOMIEMKDG_OFFSET))();
	}

	::System::Int32 DIOHMLKHOHL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EIFGDNOEEGD_DIOHMLKHOHL_OFFSET))(this);
	}

	::GCBCHJKOFNC* KIHJFJBHDAF()
	{
		return ((::GCBCHJKOFNC*(*)(::PVOID))((::PBYTE)hIl2Cpp + EIFGDNOEEGD_KIHJFJBHDAF_OFFSET))(this);
	}

	::EJIOOEMMGEP MKNGJELJEON()
	{
		return ((::EJIOOEMMGEP(*)(::PVOID))((::PBYTE)hIl2Cpp + EIFGDNOEEGD_MKNGJELJEON_OFFSET))(this);
	}

	::System::Void AMPOIIMLOEE(::GCBCHJKOFNC* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::GCBCHJKOFNC*))((::PBYTE)hIl2Cpp + EIFGDNOEEGD_AMPOIIMLOEE_OFFSET))(this, HNKPIJBBEMN);
	}

	::JCHMBNHPMLD* DHKBFODKDOB()
	{
		return ((::JCHMBNHPMLD*(*)(::PVOID))((::PBYTE)hIl2Cpp + EIFGDNOEEGD_DHKBFODKDOB_OFFSET))(this);
	}
};
