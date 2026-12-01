#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NDJOJFEBDBM.h"
#include "unitysdk/UnityEngine/Vector3.h"

class DHIICPGMFJD;
class EFKKMKAPBHA;
class ENIHLHAFPLG;
class FINMMKHDDGN;
namespace FluffyUnderware::Curvy { class CurvySpline; }
namespace MoleMole::Battle { class Entity; }
namespace Nap::NapECS { class EcsFilter; }
namespace Nap::NapECS { class EcsWorld; }

#define AJFCAKJDDGB_ACKMLMCIDIN_OFFSET UNITYSDK_OFFSET(0x1D122D20)
#define AJFCAKJDDGB_AHHMEDIEDAK_OFFSET UNITYSDK_OFFSET(0x1D1223D0)
#define AJFCAKJDDGB_CICJAPBEONH_OFFSET UNITYSDK_OFFSET(0x1D122180)
#define AJFCAKJDDGB_CLEEFAOENMD_OFFSET UNITYSDK_OFFSET(0x1D121730)
#define AJFCAKJDDGB_CPLOKEAEEKB_OFFSET UNITYSDK_OFFSET(0x1D122460)
#define AJFCAKJDDGB_CREATEFILTERS_OFFSET UNITYSDK_OFFSET(0x1D120A60)
#define AJFCAKJDDGB_DGOPHPDMBAJ_OFFSET UNITYSDK_OFFSET(0x1D120D60)
#define AJFCAKJDDGB_ENDOFFIXEDUPDATE_OFFSET UNITYSDK_OFFSET(0x1D120C10)
#define AJFCAKJDDGB_IECJJMBMDDA_OFFSET UNITYSDK_OFFSET(0x1D1217E0)
#define AJFCAKJDDGB_ILOCAINDPAI_OFFSET UNITYSDK_OFFSET(0x1D121870)
#define AJFCAKJDDGB_LHPHBAAAAKH_OFFSET UNITYSDK_OFFSET(0x1D120E80)
#define AJFCAKJDDGB_MKGPILMNMEJ_OFFSET UNITYSDK_OFFSET(0x1D120DF0)
#define AJFCAKJDDGB_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x1D120CC0)
#define AJFCAKJDDGB_UPDATE_OFFSET UNITYSDK_OFFSET(0x1D120C60)
#define AJFCAKJDDGB__CTOR_OFFSET UNITYSDK_OFFSET(0x1D120D10)

inline static constexpr unsigned int AJFCAKJDDGB_TypeDefinitionIndex = 85954;

class AJFCAKJDDGB : public ::NDJOJFEBDBM
{
public:
	::Nap::NapECS::EcsFilter* JMNFOOGIJCF; // 0x20
	::Nap::NapECS::EcsFilter* CCNDNGNKKAE; // 0x28
	::Nap::NapECS::EcsFilter* NCKBECPINBO; // 0x30
	::Nap::NapECS::EcsFilter* MOHHKLFCOEJ; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AJFCAKJDDGB__CTOR_OFFSET))(this);
	}

	::System::Void CreateFilters(::Nap::NapECS::EcsWorld* BPCOEFHKJDL)
	{
		return ((::System::Void(*)(::PVOID, ::Nap::NapECS::EcsWorld*))((::PBYTE)hIl2Cpp + AJFCAKJDDGB_CREATEFILTERS_OFFSET))(this, BPCOEFHKJDL);
	}

	::System::Void EndOfFixedUpdate()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AJFCAKJDDGB_ENDOFFIXEDUPDATE_OFFSET))(this);
	}

	::System::Void Update()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AJFCAKJDDGB_UPDATE_OFFSET))(this);
	}

	::System::Void OnDestroy()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AJFCAKJDDGB_ONDESTROY_OFFSET))(this);
	}

	::System::Void DGOPHPDMBAJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AJFCAKJDDGB_DGOPHPDMBAJ_OFFSET))(this);
	}

	::System::Void MKGPILMNMEJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AJFCAKJDDGB_MKGPILMNMEJ_OFFSET))(this);
	}

	static ::DHIICPGMFJD* LHPHBAAAAKH(::MoleMole::Battle::Entity* GKLLGGAELNG, ::System::Single IEKNBAFAPMA, ::System::Single KINFKAEODKL)
	{
		return ((::DHIICPGMFJD*(*)(::MoleMole::Battle::Entity*, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + AJFCAKJDDGB_LHPHBAAAAKH_OFFSET))(GKLLGGAELNG, IEKNBAFAPMA, KINFKAEODKL);
	}

	::System::Void IECJJMBMDDA(::Nap::NapECS::EcsWorld* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::Nap::NapECS::EcsWorld*))((::PBYTE)hIl2Cpp + AJFCAKJDDGB_IECJJMBMDDA_OFFSET))(this, JHCNJMPAMGC);
	}

	static ::DHIICPGMFJD* ILOCAINDPAI(::MoleMole::Battle::Entity* GKLLGGAELNG, ::UnityEngine::Vector3 DPMGKOELAAK, ::System::Single IEKNBAFAPMA, ::System::Single KINFKAEODKL)
	{
		return ((::DHIICPGMFJD*(*)(::MoleMole::Battle::Entity*, ::UnityEngine::Vector3, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + AJFCAKJDDGB_ILOCAINDPAI_OFFSET))(GKLLGGAELNG, DPMGKOELAAK, IEKNBAFAPMA, KINFKAEODKL);
	}

	static ::FINMMKHDDGN* CICJAPBEONH(::MoleMole::Battle::Entity* GBHIOJNDKEM, ::UnityEngine::Vector3 DPMGKOELAAK, ::System::Single IEKNBAFAPMA)
	{
		return ((::FINMMKHDDGN*(*)(::MoleMole::Battle::Entity*, ::UnityEngine::Vector3, ::System::Single))((::PBYTE)hIl2Cpp + AJFCAKJDDGB_CICJAPBEONH_OFFSET))(GBHIOJNDKEM, DPMGKOELAAK, IEKNBAFAPMA);
	}

	::System::Void AHHMEDIEDAK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AJFCAKJDDGB_AHHMEDIEDAK_OFFSET))(this);
	}

	static ::System::Void CLEEFAOENMD(::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + AJFCAKJDDGB_CLEEFAOENMD_OFFSET))(GKLLGGAELNG);
	}

	static ::EFKKMKAPBHA* CPLOKEAEEKB(::MoleMole::Battle::Entity* GKLLGGAELNG, ::FluffyUnderware::Curvy::CurvySpline* KGODOGFKCCK, ::System::Single EODLKHMNCLM, ::System::Single FMFNCMCILOL, ::System::Single KAHMHFCNBFF, ::System::Single IEKNBAFAPMA)
	{
		return ((::EFKKMKAPBHA*(*)(::MoleMole::Battle::Entity*, ::FluffyUnderware::Curvy::CurvySpline*, ::System::Single, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + AJFCAKJDDGB_CPLOKEAEEKB_OFFSET))(GKLLGGAELNG, KGODOGFKCCK, EODLKHMNCLM, FMFNCMCILOL, KAHMHFCNBFF, IEKNBAFAPMA);
	}

	static ::ENIHLHAFPLG* ACKMLMCIDIN(::MoleMole::Battle::Entity* GBHIOJNDKEM, ::FluffyUnderware::Curvy::CurvySpline* KGODOGFKCCK, ::System::Single EODLKHMNCLM, ::System::Single FMFNCMCILOL, ::System::Single KAHMHFCNBFF, ::System::Single IEKNBAFAPMA)
	{
		return ((::ENIHLHAFPLG*(*)(::MoleMole::Battle::Entity*, ::FluffyUnderware::Curvy::CurvySpline*, ::System::Single, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + AJFCAKJDDGB_ACKMLMCIDIN_OFFSET))(GBHIOJNDKEM, KGODOGFKCCK, EODLKHMNCLM, FMFNCMCILOL, KAHMHFCNBFF, IEKNBAFAPMA);
	}
};
