#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class LPGMMJKJPBB;
class NCKJIGLPMOH;
class PDPDMCLOHMP;
namespace System { class Action; }
namespace System { class String; }
namespace UnityEngine { class RenderTexture; }

#define CKKKMCIJOOC_BDOICMFOFAM_OFFSET UNITYSDK_OFFSET(0x1395A860)
#define CKKKMCIJOOC_DMIFMKJOHEL_OFFSET UNITYSDK_OFFSET(0x1395A840)
#define CKKKMCIJOOC_FOALFJGJLAH_OFFSET UNITYSDK_OFFSET(0x1395ABF0)
#define CKKKMCIJOOC_MHNBEANDDKK_OFFSET UNITYSDK_OFFSET(0x1395A850)
#define CKKKMCIJOOC_PDNPNFMIDDM_OFFSET UNITYSDK_OFFSET(0x1395A9D0)
#define CKKKMCIJOOC__CTOR_OFFSET UNITYSDK_OFFSET(0x1395A830)

inline static constexpr unsigned int CKKKMCIJOOC_TypeDefinitionIndex = 45231;

class CKKKMCIJOOC : public ::System::Object
{
public:
	// static const ::System::String* JNIPNLLLONP; // 0x0
	::LPGMMJKJPBB* FNNMHAHMENJ; // 0x10
	::PDPDMCLOHMP* _OLPMDFHAHEM_k__BackingField; // 0x18
	::NCKJIGLPMOH* MBHAEAGBMKI; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CKKKMCIJOOC__CTOR_OFFSET))(this);
	}

	::PDPDMCLOHMP* DMIFMKJOHEL()
	{
		return ((::PDPDMCLOHMP*(*)(::PVOID))((::PBYTE)hIl2Cpp + CKKKMCIJOOC_DMIFMKJOHEL_OFFSET))(this);
	}

	::System::Void MHNBEANDDKK(::PDPDMCLOHMP* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::PDPDMCLOHMP*))((::PBYTE)hIl2Cpp + CKKKMCIJOOC_MHNBEANDDKK_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void BDOICMFOFAM(::UnityEngine::RenderTexture* JJDCKNKIIBP, ::System::String* JHNEGKCFFBF, ::System::Action* GDNNCNNHOIB, ::System::Action* NDHIOAMFAFK)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::RenderTexture*, ::System::String*, ::System::Action*, ::System::Action*))((::PBYTE)hIl2Cpp + CKKKMCIJOOC_BDOICMFOFAM_OFFSET))(this, JJDCKNKIIBP, JHNEGKCFFBF, GDNNCNNHOIB, NDHIOAMFAFK);
	}

	::System::Void FOALFJGJLAH(::System::String* EILEAKJCHOA, ::LPGMMJKJPBB*& OGJMOIOCKEF)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::LPGMMJKJPBB*&))((::PBYTE)hIl2Cpp + CKKKMCIJOOC_FOALFJGJLAH_OFFSET))(this, EILEAKJCHOA, OGJMOIOCKEF);
	}

	::System::Void PDNPNFMIDDM(::System::Action* GDNNCNNHOIB, ::System::Action* NDHIOAMFAFK)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action*, ::System::Action*))((::PBYTE)hIl2Cpp + CKKKMCIJOOC_PDNPNFMIDDM_OFFSET))(this, GDNNCNNHOIB, NDHIOAMFAFK);
	}
};
