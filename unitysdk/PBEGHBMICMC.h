#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ABOAIIFNBEF.h"
#include "unitysdk/UnityEngine/Color.h"
#include "unitysdk/UnityEngine/Vector3.h"

class BJIMHOGCKOF;
class MNKIGHNMMGD;
namespace MoleMole { class MonoEffectPluginHitWallBullet; }
namespace MoleMole { class MonoEffectPluginHitWallScratch; }
namespace MoleMole::Battle { class Entity; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class GameObject; }

#define PBEGHBMICMC_DIOHMLKHOHL_OFFSET UNITYSDK_OFFSET(0x1C183150)
#define PBEGHBMICMC_DPJDMNGLMMA_OFFSET UNITYSDK_OFFSET(0x1C183270)
#define PBEGHBMICMC_GETCLASSID_OFFSET UNITYSDK_OFFSET(0x15E377B0)
#define PBEGHBMICMC_GNKOMIEMKDG_OFFSET UNITYSDK_OFFSET(0x15E37960)
#define PBEGHBMICMC_HJCJENAJLKA_OFFSET UNITYSDK_OFFSET(0x15E37AC0)
#define PBEGHBMICMC_MAMIBNMHDMP_OFFSET UNITYSDK_OFFSET(0x15E37CF0)
#define PBEGHBMICMC_MMGPBKMECLO_OFFSET UNITYSDK_OFFSET(0x1C1831E0)
#define PBEGHBMICMC_ONCLEAN_OFFSET UNITYSDK_OFFSET(0x15E374F0)
#define PBEGHBMICMC_PAEMLNOJDCF_OFFSET UNITYSDK_OFFSET(0x15E37D80)
#define PBEGHBMICMC__CCTOR_OFFSET UNITYSDK_OFFSET(0x15E37800)
#define PBEGHBMICMC__CTOR_OFFSET UNITYSDK_OFFSET(0x15E37880)

inline static constexpr unsigned int PBEGHBMICMC_TypeDefinitionIndex = 91799;

class PBEGHBMICMC : public ::ABOAIIFNBEF
{
public:
	// static const ::System::Int32 FKGEPDNENDL = 0x6F; // 0x0
	::System::Collections::Generic::List_1<::BJIMHOGCKOF*>* CDLHJOMCIHE; // 0x48
	::MoleMole::MonoEffectPluginHitWallBullet* CMBDEMBPNDN; // 0x50
	::MoleMole::MonoEffectPluginHitWallScratch* JLNBHGECPNG; // 0x58
	::System::Collections::Generic::List_1<::MNKIGHNMMGD*>* INDHEDKOCPC; // 0x60

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PBEGHBMICMC__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PBEGHBMICMC__CTOR_OFFSET))(this);
	}

	::System::Void OnClean()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PBEGHBMICMC_ONCLEAN_OFFSET))(this);
	}

	::System::Int32 GetClassID()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PBEGHBMICMC_GETCLASSID_OFFSET))(this);
	}

	static ::PBEGHBMICMC* GNKOMIEMKDG()
	{
		return ((::PBEGHBMICMC*(*)())((::PBYTE)hIl2Cpp + PBEGHBMICMC_GNKOMIEMKDG_OFFSET))();
	}

	::System::Void HJCJENAJLKA(::MoleMole::MonoEffectPluginHitWallScratch* EONMIAMEJOH)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::MonoEffectPluginHitWallScratch*))((::PBYTE)hIl2Cpp + PBEGHBMICMC_HJCJENAJLKA_OFFSET))(this, EONMIAMEJOH);
	}

	static ::System::Void MAMIBNMHDMP(::UnityEngine::Vector3 LHCBBLIBCLL, ::UnityEngine::Vector3 KOJOGEIJCOL, ::UnityEngine::Vector3 GNBCJHFCJCB, ::UnityEngine::GameObject* MELGBHCJFDL)
	{
		return ((::System::Void(*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + PBEGHBMICMC_MAMIBNMHDMP_OFFSET))(LHCBBLIBCLL, KOJOGEIJCOL, GNBCJHFCJCB, MELGBHCJFDL);
	}

	::System::Void PAEMLNOJDCF(::MoleMole::MonoEffectPluginHitWallBullet* EONMIAMEJOH)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::MonoEffectPluginHitWallBullet*))((::PBYTE)hIl2Cpp + PBEGHBMICMC_PAEMLNOJDCF_OFFSET))(this, EONMIAMEJOH);
	}

	::System::Int32 DIOHMLKHOHL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PBEGHBMICMC_DIOHMLKHOHL_OFFSET))(this);
	}

	static ::System::Void MMGPBKMECLO(::UnityEngine::Vector3 MGCHIPOCFEC, ::UnityEngine::Vector3 PLKLDCKINMA, ::UnityEngine::Color GOPGFMPGLAA, ::System::Single MHPFMEMMLOO)
	{
		return ((::System::Void(*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Color, ::System::Single))((::PBYTE)hIl2Cpp + PBEGHBMICMC_MMGPBKMECLO_OFFSET))(MGCHIPOCFEC, PLKLDCKINMA, GOPGFMPGLAA, MHPFMEMMLOO);
	}

	::System::Void DPJDMNGLMMA(::MoleMole::Battle::Entity* BLCJIDCNOJE)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + PBEGHBMICMC_DPJDMNGLMMA_OFFSET))(this, BLCJIDCNOJE);
	}
};
