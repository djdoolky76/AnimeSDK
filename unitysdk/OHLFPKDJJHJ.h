#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MAMEEBIEPBE.h"

class GPBBKFJLDOI;
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace UnityEngine { class Collider; }

#define OHLFPKDJJHJ_CCDAACHEGBI_OFFSET UNITYSDK_OFFSET(0x15038D50)
#define OHLFPKDJJHJ_DGOPHPDMBAJ_OFFSET UNITYSDK_OFFSET(0x15038CC0)
#define OHLFPKDJJHJ_DMPLAHHDKMF_OFFSET UNITYSDK_OFFSET(0x15038DF0)
#define OHLFPKDJJHJ_EBKNDCDKOGD_OFFSET UNITYSDK_OFFSET(0x15038AA0)
#define OHLFPKDJJHJ_GIJIBOOPFBD_OFFSET UNITYSDK_OFFSET(0x15038C20)
#define OHLFPKDJJHJ_ONTRIGGERENTER_OFFSET UNITYSDK_OFFSET(0x150387D0)
#define OHLFPKDJJHJ_ONTRIGGEREXIT_OFFSET UNITYSDK_OFFSET(0x15038950)
#define OHLFPKDJJHJ__CTOR_OFFSET UNITYSDK_OFFSET(0x150386F0)

inline static constexpr unsigned int OHLFPKDJJHJ_TypeDefinitionIndex = 44999;

class OHLFPKDJJHJ : public ::MAMEEBIEPBE
{
public:
	::System::Collections::Generic::HashSet_1<::UnityEngine::Collider*>* FNKHKPMHGAJ; // 0x58

	::System::Void _ctor(::GPBBKFJLDOI* MOBJHEIFLEO)
	{
		return ((::System::Void(*)(::PVOID, ::GPBBKFJLDOI*))((::PBYTE)hIl2Cpp + OHLFPKDJJHJ__CTOR_OFFSET))(this, MOBJHEIFLEO);
	}

	::System::Void OnTriggerEnter(::UnityEngine::Collider* KDGLIEKCDJB, ::GPBBKFJLDOI* MOBJHEIFLEO)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Collider*, ::GPBBKFJLDOI*))((::PBYTE)hIl2Cpp + OHLFPKDJJHJ_ONTRIGGERENTER_OFFSET))(this, KDGLIEKCDJB, MOBJHEIFLEO);
	}

	::System::Void OnTriggerExit(::UnityEngine::Collider* KDGLIEKCDJB, ::GPBBKFJLDOI* MOBJHEIFLEO)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Collider*, ::GPBBKFJLDOI*))((::PBYTE)hIl2Cpp + OHLFPKDJJHJ_ONTRIGGEREXIT_OFFSET))(this, KDGLIEKCDJB, MOBJHEIFLEO);
	}

	::System::Void EBKNDCDKOGD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OHLFPKDJJHJ_EBKNDCDKOGD_OFFSET))(this);
	}

	::System::Void GIJIBOOPFBD(::UnityEngine::Collider* JHCNJMPAMGC, ::GPBBKFJLDOI* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Collider*, ::GPBBKFJLDOI*))((::PBYTE)hIl2Cpp + OHLFPKDJJHJ_GIJIBOOPFBD_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void DGOPHPDMBAJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OHLFPKDJJHJ_DGOPHPDMBAJ_OFFSET))(this);
	}

	::System::Void CCDAACHEGBI(::UnityEngine::Collider* JHCNJMPAMGC, ::GPBBKFJLDOI* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Collider*, ::GPBBKFJLDOI*))((::PBYTE)hIl2Cpp + OHLFPKDJJHJ_CCDAACHEGBI_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Boolean DMPLAHHDKMF()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + OHLFPKDJJHJ_DMPLAHHDKMF_OFFSET))(this);
	}
};
