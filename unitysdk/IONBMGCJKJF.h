#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/GFFJFFCMDGN.h"

class HMFKLNIKKFM;
namespace MoleMole { class SerilizedBounds; }
namespace MoleMole::Battle { class Entity; }

#define IONBMGCJKJF_AJKLNAGMHGC_OFFSET UNITYSDK_OFFSET(0x14BFF3D0)
#define IONBMGCJKJF_DGOPHPDMBAJ_OFFSET UNITYSDK_OFFSET(0x14C002F0)
#define IONBMGCJKJF_EBKNDCDKOGD_OFFSET UNITYSDK_OFFSET(0x14BFE9E0)
#define IONBMGCJKJF_EFEKALLDKBK_OFFSET UNITYSDK_OFFSET(0x14C004B0)
#define IONBMGCJKJF_EGNEGCININI_OFFSET UNITYSDK_OFFSET(0x14BFED10)
#define IONBMGCJKJF_GBPFNBFNFLM_OFFSET UNITYSDK_OFFSET(0x14BFEFC0)
#define IONBMGCJKJF_MNHKPLJDGME_OFFSET UNITYSDK_OFFSET(0x14C002B0)
#define IONBMGCJKJF_NKCJKMBEJFH_OFFSET UNITYSDK_OFFSET(0x14BFE7F0)
#define IONBMGCJKJF_NLJKMEGBILM_OFFSET UNITYSDK_OFFSET(0x14C00330)
#define IONBMGCJKJF_PFLECOHFHPK_OFFSET UNITYSDK_OFFSET(0x14C00380)
#define IONBMGCJKJF_PKBFKEOLKMJ_OFFSET UNITYSDK_OFFSET(0x14C00340)
#define IONBMGCJKJF_POABIPDGLDC_OFFSET UNITYSDK_OFFSET(0x14BFE760)
#define IONBMGCJKJF_POLALEFBFPL_OFFSET UNITYSDK_OFFSET(0x14BFEB70)
#define IONBMGCJKJF__CTOR_OFFSET UNITYSDK_OFFSET(0x14BFF370)

inline static constexpr unsigned int IONBMGCJKJF_TypeDefinitionIndex = 60595;

class IONBMGCJKJF
{
public:
	::MoleMole::Battle::Entity* FLACDNALMCJ; // 0x70
	::MoleMole::SerilizedBounds* KIFGIHPCOKP; // 0x78
	::System::Boolean OJFNCOBLANK; // 0x80
	::System::Byte _padding0[0x3];
	::System::Single MNHOFNOPAOF; // 0x84
	::UnityEngine::Vector3 JIEOCACGGFN; // 0x88
	::UnityEngine::Vector3 LBBHAPFGIJM; // 0x94

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IONBMGCJKJF__CTOR_OFFSET))(this);
	}

	::System::Void POABIPDGLDC(::GFFJFFCMDGN& FIOJACKOECH, ::HMFKLNIKKFM* JDNCPNEKEGN)
	{
		return ((::System::Void(*)(::PVOID, ::GFFJFFCMDGN&, ::HMFKLNIKKFM*))((::PBYTE)hIl2Cpp + IONBMGCJKJF_POABIPDGLDC_OFFSET))(this, FIOJACKOECH, JDNCPNEKEGN);
	}

	::System::Boolean NKCJKMBEJFH()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + IONBMGCJKJF_NKCJKMBEJFH_OFFSET))(this);
	}

	::System::Void EBKNDCDKOGD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IONBMGCJKJF_EBKNDCDKOGD_OFFSET))(this);
	}

	::System::Void POLALEFBFPL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IONBMGCJKJF_POLALEFBFPL_OFFSET))(this);
	}

	::System::Void EGNEGCININI(::UnityEngine::Vector3 LHCBBLIBCLL, ::UnityEngine::Vector3 LMAPKPCPLHA, ::System::Single AMNNLLBODIG)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single))((::PBYTE)hIl2Cpp + IONBMGCJKJF_EGNEGCININI_OFFSET))(this, LHCBBLIBCLL, LMAPKPCPLHA, AMNNLLBODIG);
	}

	::System::Void GBPFNBFNFLM(::UnityEngine::Vector3 LHCBBLIBCLL, ::UnityEngine::Vector3 LMAPKPCPLHA, ::System::Single AMNNLLBODIG)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single))((::PBYTE)hIl2Cpp + IONBMGCJKJF_GBPFNBFNFLM_OFFSET))(this, LHCBBLIBCLL, LMAPKPCPLHA, AMNNLLBODIG);
	}

	::System::Boolean MNHKPLJDGME()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + IONBMGCJKJF_MNHKPLJDGME_OFFSET))(this);
	}

	::System::Void AJKLNAGMHGC(::UnityEngine::Vector3 LHCBBLIBCLL, ::UnityEngine::Vector3 LMAPKPCPLHA, ::System::Single AMNNLLBODIG)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single))((::PBYTE)hIl2Cpp + IONBMGCJKJF_AJKLNAGMHGC_OFFSET))(this, LHCBBLIBCLL, LMAPKPCPLHA, AMNNLLBODIG);
	}

	::System::Void DGOPHPDMBAJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IONBMGCJKJF_DGOPHPDMBAJ_OFFSET))(this);
	}

	::System::Void NLJKMEGBILM(::UnityEngine::Vector3 JHCNJMPAMGC, ::UnityEngine::Vector3 HKHKMBJKEBI, ::System::Single JCDFFNBNOJL)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single))((::PBYTE)hIl2Cpp + IONBMGCJKJF_NLJKMEGBILM_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL);
	}

	::System::Void PKBFKEOLKMJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IONBMGCJKJF_PKBFKEOLKMJ_OFFSET))(this);
	}

	::System::Void PFLECOHFHPK(::MoleMole::Battle::Entity* CCPFNEJPEPE)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + IONBMGCJKJF_PFLECOHFHPK_OFFSET))(this, CCPFNEJPEPE);
	}

	::System::Void EFEKALLDKBK(::GFFJFFCMDGN& JHCNJMPAMGC, ::HMFKLNIKKFM* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::GFFJFFCMDGN&, ::HMFKLNIKKFM*))((::PBYTE)hIl2Cpp + IONBMGCJKJF_EFEKALLDKBK_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
