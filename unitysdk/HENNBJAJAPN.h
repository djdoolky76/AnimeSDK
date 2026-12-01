#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HLDIDGJEDCC.h"
#include "unitysdk/DFHDFKHHPJP.h"

class ALJLELLLEPI;
class SceneObjectAreaCheckDoEnable;
namespace MoleMole { class SceneObjectStateWidget; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace UnityEngine { class Collider; }

#define HENNBJAJAPN_AHCDBGIKDKO_OFFSET UNITYSDK_OFFSET(0x13A3BE30)
#define HENNBJAJAPN_FEGIJIFMGNM_OFFSET UNITYSDK_OFFSET(0x13A3BDC0)
#define HENNBJAJAPN_HLBICOHEEKG_OFFSET UNITYSDK_OFFSET(0x13A3BF10)
#define HENNBJAJAPN_IAMCJOKAOFA_OFFSET UNITYSDK_OFFSET(0x13A3B410)
#define HENNBJAJAPN_JKIHBHJGKDG_OFFSET UNITYSDK_OFFSET(0x13A3B280)
#define HENNBJAJAPN_KAHECDICBPA_OFFSET UNITYSDK_OFFSET(0x13A3B170)
#define HENNBJAJAPN_KBALILMNGJB_OFFSET UNITYSDK_OFFSET(0x13A3C390)
#define HENNBJAJAPN_LGDBGDFDFMP_OFFSET UNITYSDK_OFFSET(0x13A3BE70)
#define HENNBJAJAPN_LLGLILDKFEL_OFFSET UNITYSDK_OFFSET(0x13A3BFA0)
#define HENNBJAJAPN_NNFKILGNJMB_OFFSET UNITYSDK_OFFSET(0x13A3C300)
#define HENNBJAJAPN_ONTRIGGERENTER_OFFSET UNITYSDK_OFFSET(0x13A3B790)
#define HENNBJAJAPN_ONTRIGGEREXIT_OFFSET UNITYSDK_OFFSET(0x13A3BAB0)
#define HENNBJAJAPN__CTOR_OFFSET UNITYSDK_OFFSET(0x13A3B050)

inline static constexpr unsigned int HENNBJAJAPN_TypeDefinitionIndex = 55257;

class HENNBJAJAPN : public ::HLDIDGJEDCC
{
public:
	::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Boolean>* DOKFNAOGDMI; // 0x38
	::SceneObjectAreaCheckDoEnable* HBJOMBHDEDL; // 0x40
	::System::Boolean EPMENLFEMJO; // 0x48

	::System::Void _ctor(::ALJLELLLEPI* PHHDCIKMJBO, ::MoleMole::SceneObjectStateWidget* MGINIOIBEMB, ::System::Action_1<::DFHDFKHHPJP>* FEJGHKDKIIL)
	{
		return ((::System::Void(*)(::PVOID, ::ALJLELLLEPI*, ::MoleMole::SceneObjectStateWidget*, ::System::Action_1<::DFHDFKHHPJP>*))((::PBYTE)hIl2Cpp + HENNBJAJAPN__CTOR_OFFSET))(this, PHHDCIKMJBO, MGINIOIBEMB, FEJGHKDKIIL);
	}

	::System::Void JKIHBHJGKDG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HENNBJAJAPN_JKIHBHJGKDG_OFFSET))(this);
	}

	::System::Void IAMCJOKAOFA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HENNBJAJAPN_IAMCJOKAOFA_OFFSET))(this);
	}

	::System::Void OnTriggerEnter(::UnityEngine::Collider* GBHIOJNDKEM)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Collider*))((::PBYTE)hIl2Cpp + HENNBJAJAPN_ONTRIGGERENTER_OFFSET))(this, GBHIOJNDKEM);
	}

	::System::Void OnTriggerExit(::UnityEngine::Collider* GBHIOJNDKEM)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Collider*))((::PBYTE)hIl2Cpp + HENNBJAJAPN_ONTRIGGEREXIT_OFFSET))(this, GBHIOJNDKEM);
	}

	::System::Void FEGIJIFMGNM(::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + HENNBJAJAPN_FEGIJIFMGNM_OFFSET))(this, JIFKLPMPILA);
	}

	::System::Void AHCDBGIKDKO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HENNBJAJAPN_AHCDBGIKDKO_OFFSET))(this);
	}

	::System::Void LGDBGDFDFMP(::System::Single JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + HENNBJAJAPN_LGDBGDFDFMP_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void HLBICOHEEKG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HENNBJAJAPN_HLBICOHEEKG_OFFSET))(this);
	}

	::System::Void KAHECDICBPA(::MoleMole::SceneObjectStateWidget* MGINIOIBEMB, ::ALJLELLLEPI* PHHDCIKMJBO)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::SceneObjectStateWidget*, ::ALJLELLLEPI*))((::PBYTE)hIl2Cpp + HENNBJAJAPN_KAHECDICBPA_OFFSET))(this, MGINIOIBEMB, PHHDCIKMJBO);
	}

	::System::Void NNFKILGNJMB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HENNBJAJAPN_NNFKILGNJMB_OFFSET))(this);
	}

	::System::Void KBALILMNGJB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HENNBJAJAPN_KBALILMNGJB_OFFSET))(this);
	}

	::System::Void LLGLILDKFEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HENNBJAJAPN_LLGLILDKFEL_OFFSET))(this);
	}
};
