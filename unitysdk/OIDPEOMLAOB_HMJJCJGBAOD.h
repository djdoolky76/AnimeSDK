#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CIPPFGMBEMP.h"
#include "unitysdk/GGDFJOBIIIC.h"
#include "unitysdk/KDIJEHMGEEO.h"
#include "unitysdk/MoleMole/Config/BaseProperty.h"
#include "unitysdk/MoleMole/Config/DamageElementType.h"
#include "unitysdk/MoleMole/Config/EVariantElement.h"
#include "unitysdk/MoleMole/EntityHandle.h"

class OIDPEOMLAOB;
namespace Foundation { template <typename T1, typename T2, typename T3> class DoubleKeyDictionary_3; }
namespace System { class String; }
namespace System { template <typename T1, typename T2> class Tuple_2; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define OIDPEOMLAOB_HMJJCJGBAOD_EDIJHBHJIMJ_OFFSET UNITYSDK_OFFSET(0x159002A0)
#define OIDPEOMLAOB_HMJJCJGBAOD_FPDHPCOJHOP_OFFSET UNITYSDK_OFFSET(0x15900340)
#define OIDPEOMLAOB_HMJJCJGBAOD_HCKODKBNAEL_OFFSET UNITYSDK_OFFSET(0x15900200)
#define OIDPEOMLAOB_HMJJCJGBAOD_IPMMAGDFBLJ_OFFSET UNITYSDK_OFFSET(0x159000E0)
#define OIDPEOMLAOB_HMJJCJGBAOD__CTOR_OFFSET UNITYSDK_OFFSET(0x158FFFC0)

inline static constexpr unsigned int OIDPEOMLAOB_HMJJCJGBAOD_TypeDefinitionIndex = 83947;

class OIDPEOMLAOB_HMJJCJGBAOD : public ::KDIJEHMGEEO
{
public:
	::System::Collections::Generic::Dictionary_2<::MoleMole::Config::BaseProperty, ::System::Int64>* DIFEMENPMGB; // 0x18
	::System::Collections::Generic::List_1<::MoleMole::EntityHandle>* EIENPOHEIKP; // 0x20
	::Foundation::DoubleKeyDictionary_3<::MoleMole::Config::DamageElementType, ::MoleMole::Config::EVariantElement, ::System::Tuple_2<::System::Single, ::System::Int32>*>* MJGKGDNIAKI; // 0x28
	::MoleMole::EntityHandle PKCEJNLECPG; // 0x30
	::System::Collections::Generic::Dictionary_2<::System::UInt32, ::MoleMole::EntityHandle>* NMMELMCEILE; // 0x40
	::System::Collections::Generic::Dictionary_2<::System::UInt32, ::MoleMole::EntityHandle>* GKBJJOMHIHP; // 0x48
	::System::Collections::Generic::List_1<::MoleMole::EntityHandle>* BOJAILODPFL; // 0x50
	::GGDFJOBIIIC FJDHMIBCNGH; // 0x58
	::MoleMole::EntityHandle DLCAHLMPDJB; // 0x70
	::MoleMole::EntityHandle JLHCLFIMEPM; // 0x80
	::System::Collections::Generic::HashSet_1<::System::String*>* NHHEGINNBNI; // 0x90
	::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Int64>* BPFKKGABFBH; // 0x98
	::System::Boolean HDMIAFFKFCK; // 0xA0
	::System::Boolean BNMBGNIMKOI; // 0xA1
	::System::Boolean EKDKHEFCOKO; // 0xA2
	::System::Boolean OBJPAFMMGJK; // 0xA3
	::System::Single JOHLHFOCPIP; // 0xA4
	::System::UInt32 KMMBJCKJCAA; // 0xA8
	::System::Single ALEDOGCCKCM; // 0xAC
	::CIPPFGMBEMP KOPLFEBMPIM; // 0xB0
	::System::Int32 GIMBBLBFHBF; // 0xB4
	::System::UInt32 KKMNDGOJDPM; // 0xB8
	::System::Single MGFGFJCNHID; // 0xBC
	::System::UInt32 NODPFHAPPGC; // 0xC0
	::System::Int32 DNKMGCKIGOG; // 0xC4
	::System::Single FFINDDPIJFP; // 0xC8

	::System::Void _ctor(::OIDPEOMLAOB* FDFGJKEHCEN)
	{
		return ((::System::Void(*)(::PVOID, ::OIDPEOMLAOB*))((::PBYTE)hIl2Cpp + OIDPEOMLAOB_HMJJCJGBAOD__CTOR_OFFSET))(this, FDFGJKEHCEN);
	}

	::System::Collections::Generic::Dictionary_2<::System::UInt32, ::MoleMole::EntityHandle>* IPMMAGDFBLJ()
	{
		return ((::System::Collections::Generic::Dictionary_2<::System::UInt32, ::MoleMole::EntityHandle>*(*)(::PVOID))((::PBYTE)hIl2Cpp + OIDPEOMLAOB_HMJJCJGBAOD_IPMMAGDFBLJ_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::MoleMole::EntityHandle>* HCKODKBNAEL()
	{
		return ((::System::Collections::Generic::List_1<::MoleMole::EntityHandle>*(*)(::PVOID))((::PBYTE)hIl2Cpp + OIDPEOMLAOB_HMJJCJGBAOD_HCKODKBNAEL_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::MoleMole::EntityHandle>* EDIJHBHJIMJ()
	{
		return ((::System::Collections::Generic::List_1<::MoleMole::EntityHandle>*(*)(::PVOID))((::PBYTE)hIl2Cpp + OIDPEOMLAOB_HMJJCJGBAOD_EDIJHBHJIMJ_OFFSET))(this);
	}

	::System::Collections::Generic::Dictionary_2<::System::UInt32, ::MoleMole::EntityHandle>* FPDHPCOJHOP()
	{
		return ((::System::Collections::Generic::Dictionary_2<::System::UInt32, ::MoleMole::EntityHandle>*(*)(::PVOID))((::PBYTE)hIl2Cpp + OIDPEOMLAOB_HMJJCJGBAOD_FPDHPCOJHOP_OFFSET))(this);
	}
};
