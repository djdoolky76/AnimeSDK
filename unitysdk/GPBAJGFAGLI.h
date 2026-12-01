#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HAFPKIFIDIO.h"

class LMKJFJHIDCI_HEOMJBLICLL;
namespace System { class String; }

#define GPBAJGFAGLI_DCPGALMOCLG_OFFSET UNITYSDK_OFFSET(0x1301D4A0)
#define GPBAJGFAGLI_FJGJHGNACKK_OFFSET UNITYSDK_OFFSET(0x1301D370)
#define GPBAJGFAGLI_FJINDMFMGON_OFFSET UNITYSDK_OFFSET(0x1301D4B0)
#define GPBAJGFAGLI_KKEIOLLBCJM_OFFSET UNITYSDK_OFFSET(0x1301D360)
#define GPBAJGFAGLI_PAKKHKOJGBN_OFFSET UNITYSDK_OFFSET(0x1301D3D0)
#define GPBAJGFAGLI__CTOR_OFFSET UNITYSDK_OFFSET(0x1301D380)

inline static constexpr unsigned int GPBAJGFAGLI_TypeDefinitionIndex = 41482;

class GPBAJGFAGLI : public ::HAFPKIFIDIO
{
public:
	::System::String* KGEPBABKDLE; // 0x30
	::LMKJFJHIDCI_HEOMJBLICLL* FBOBPCBMJCP; // 0x38
	::System::String* _KANFADFGACO_k__BackingField; // 0x40

	::System::Void _ctor(::LMKJFJHIDCI_HEOMJBLICLL* FBOBPCBMJCP, ::System::String* KGEPBABKDLE)
	{
		return ((::System::Void(*)(::PVOID, ::LMKJFJHIDCI_HEOMJBLICLL*, ::System::String*))((::PBYTE)hIl2Cpp + GPBAJGFAGLI__CTOR_OFFSET))(this, FBOBPCBMJCP, KGEPBABKDLE);
	}

	::System::String* KKEIOLLBCJM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GPBAJGFAGLI_KKEIOLLBCJM_OFFSET))(this);
	}

	::System::Void FJGJHGNACKK(::System::String* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + GPBAJGFAGLI_FJGJHGNACKK_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void PAKKHKOJGBN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GPBAJGFAGLI_PAKKHKOJGBN_OFFSET))(this);
	}

	::System::Void DCPGALMOCLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GPBAJGFAGLI_DCPGALMOCLG_OFFSET))(this);
	}

	::System::Void FJINDMFMGON(::System::String* LFMOEMGMMNA)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + GPBAJGFAGLI_FJINDMFMGON_OFFSET))(this, LFMOEMGMMNA);
	}
};
