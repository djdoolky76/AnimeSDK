#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Battle/ChallengeSubTypeMonsterKill_EChallengeSubTypeKillType.h"
#include "unitysdk/System/Object.h"

class KELOOLDNCAI_HJFEHACBHCO;
class KELOOLDNCAI_LAJFFFKOHHH;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define KELOOLDNCAI_BLLLOGPKBFG_OFFSET UNITYSDK_OFFSET(0x16B89CF0)
#define KELOOLDNCAI_EFEPLJLCFPP_OFFSET UNITYSDK_OFFSET(0x16B89E10)
#define KELOOLDNCAI_FGJOIODPNED_OFFSET UNITYSDK_OFFSET(0x16B89F60)
#define KELOOLDNCAI_JIFNDEPGPEJ_OFFSET UNITYSDK_OFFSET(0x16B89810)
#define KELOOLDNCAI_LGHMBNJLBDH_OFFSET UNITYSDK_OFFSET(0x16B89FF0)
#define KELOOLDNCAI_PBEDDBDGPDN_OFFSET UNITYSDK_OFFSET(0x16B89830)
#define KELOOLDNCAI__CTOR_OFFSET UNITYSDK_OFFSET(0x16B89740)

inline static constexpr unsigned int KELOOLDNCAI_TypeDefinitionIndex = 56239;

class KELOOLDNCAI : public ::System::Object
{
public:
	// static const ::System::Int32 DADFOACOFHE = 0x64; // 0x0
	::System::Collections::Generic::List_1<::System::Object*>* OFGPECHJMMK; // 0x10
	::System::Collections::Generic::List_1<::System::Object*>* MBPMKAHMPKG; // 0x18
	::System::Int32 JPPPEFDHMPP; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KELOOLDNCAI__CTOR_OFFSET))(this);
	}

	::System::Int32 JIFNDEPGPEJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KELOOLDNCAI_JIFNDEPGPEJ_OFFSET))(this);
	}

	static ::MoleMole::Battle::ChallengeSubTypeMonsterKill_EChallengeSubTypeKillType PBEDDBDGPDN(::System::Collections::Generic::IEnumerable_1<::System::String*>* ALPKMBJBOMG)
	{
		return ((::MoleMole::Battle::ChallengeSubTypeMonsterKill_EChallengeSubTypeKillType(*)(::System::Collections::Generic::IEnumerable_1<::System::String*>*))((::PBYTE)hIl2Cpp + KELOOLDNCAI_PBEDDBDGPDN_OFFSET))(ALPKMBJBOMG);
	}

	::System::Boolean BLLLOGPKBFG(::KELOOLDNCAI_LAJFFFKOHHH*& HHLNFJCCNHP)
	{
		return ((::System::Boolean(*)(::PVOID, ::KELOOLDNCAI_LAJFFFKOHHH*&))((::PBYTE)hIl2Cpp + KELOOLDNCAI_BLLLOGPKBFG_OFFSET))(this, HHLNFJCCNHP);
	}

	::System::Void EFEPLJLCFPP(::KELOOLDNCAI_HJFEHACBHCO* PHHDCIKMJBO)
	{
		return ((::System::Void(*)(::PVOID, ::KELOOLDNCAI_HJFEHACBHCO*))((::PBYTE)hIl2Cpp + KELOOLDNCAI_EFEPLJLCFPP_OFFSET))(this, PHHDCIKMJBO);
	}

	::System::Void FGJOIODPNED(::KELOOLDNCAI_LAJFFFKOHHH* HHLNFJCCNHP)
	{
		return ((::System::Void(*)(::PVOID, ::KELOOLDNCAI_LAJFFFKOHHH*))((::PBYTE)hIl2Cpp + KELOOLDNCAI_FGJOIODPNED_OFFSET))(this, HHLNFJCCNHP);
	}

	::MoleMole::Battle::ChallengeSubTypeMonsterKill_EChallengeSubTypeKillType LGHMBNJLBDH(::KELOOLDNCAI_LAJFFFKOHHH* PENFCPMKJGI, ::KELOOLDNCAI_HJFEHACBHCO*& KMFAMOFEBJD, ::MoleMole::Battle::ChallengeSubTypeMonsterKill_EChallengeSubTypeKillType PNIICBMJEBH, ::KELOOLDNCAI_HJFEHACBHCO*& MMFBKJMKGDA, ::System::Boolean HLAGAMGJOBD)
	{
		return ((::MoleMole::Battle::ChallengeSubTypeMonsterKill_EChallengeSubTypeKillType(*)(::PVOID, ::KELOOLDNCAI_LAJFFFKOHHH*, ::KELOOLDNCAI_HJFEHACBHCO*&, ::MoleMole::Battle::ChallengeSubTypeMonsterKill_EChallengeSubTypeKillType, ::KELOOLDNCAI_HJFEHACBHCO*&, ::System::Boolean))((::PBYTE)hIl2Cpp + KELOOLDNCAI_LGHMBNJLBDH_OFFSET))(this, PENFCPMKJGI, KMFAMOFEBJD, PNIICBMJEBH, MMFBKJMKGDA, HLAGAMGJOBD);
	}
};
