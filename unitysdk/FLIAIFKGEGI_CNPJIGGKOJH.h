#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/HollowChessboard/HollowCell.h"
#include "unitysdk/MoleMole/Vector2Int.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"

class FLIAIFKGEGI;
class LOGKGHOKKFF;
namespace DG::Tweening { class TweenCallback; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace UnityEngine { class AnimationCurve; }

#define FLIAIFKGEGI_CNPJIGGKOJH_BNMPOPMOEEK_OFFSET UNITYSDK_OFFSET(0x18EA18D0)
#define FLIAIFKGEGI_CNPJIGGKOJH_FJGMFHJBKFJ_OFFSET UNITYSDK_OFFSET(0x18EA13C0)
#define FLIAIFKGEGI_CNPJIGGKOJH_PDCAELFNBPN_OFFSET UNITYSDK_OFFSET(0x18EA2280)
#define FLIAIFKGEGI_CNPJIGGKOJH_PHOKFNDDFDM_OFFSET UNITYSDK_OFFSET(0x18EA2570)
#define FLIAIFKGEGI_CNPJIGGKOJH__CTOR_OFFSET UNITYSDK_OFFSET(0x18EA13B0)

inline static constexpr unsigned int FLIAIFKGEGI_CNPJIGGKOJH_TypeDefinitionIndex = 89712;

class FLIAIFKGEGI_CNPJIGGKOJH : public ::System::Object
{
public:
	::UnityEngine::AnimationCurve* MMFNLBGEJGN; // 0x10
	::System::Collections::Generic::Dictionary_2<::MoleMole::HollowChessboard::HollowCell, ::System::Single>* CCMJGPMLHHA; // 0x18
	::UnityEngine::AnimationCurve* DKEFENDPPDA; // 0x20
	::DG::Tweening::TweenCallback* PPMHNCJPMEM; // 0x28
	::FLIAIFKGEGI* FNBOEMNMCMG; // 0x30
	::DG::Tweening::TweenCallback* IFIJLOOABNI; // 0x38
	::UnityEngine::Vector3 JCENFCMOACH; // 0x40
	::System::Boolean NIJAGGHDMFF; // 0x4C
	::System::Byte _padding0[0x3];
	::System::Single OGNBPNBDILF; // 0x50
	::System::Single LDCEHMLPOLG; // 0x54
	::MoleMole::Vector2Int GKDHHGPJKPG; // 0x58
	::System::Single NEFMGEAKBGG; // 0x60

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FLIAIFKGEGI_CNPJIGGKOJH__CTOR_OFFSET))(this);
	}

	::System::Void FJGMFHJBKFJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FLIAIFKGEGI_CNPJIGGKOJH_FJGMFHJBKFJ_OFFSET))(this);
	}

	::System::Void BNMPOPMOEEK(::LOGKGHOKKFF* ONFHHJELJBN)
	{
		return ((::System::Void(*)(::PVOID, ::LOGKGHOKKFF*))((::PBYTE)hIl2Cpp + FLIAIFKGEGI_CNPJIGGKOJH_BNMPOPMOEEK_OFFSET))(this, ONFHHJELJBN);
	}

	::System::Void PDCAELFNBPN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FLIAIFKGEGI_CNPJIGGKOJH_PDCAELFNBPN_OFFSET))(this);
	}

	::System::Void PHOKFNDDFDM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FLIAIFKGEGI_CNPJIGGKOJH_PHOKFNDDFDM_OFFSET))(this);
	}
};
