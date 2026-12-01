#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class KJKNILLBGMM;
class ONHKHEJMPFC;
namespace System { class String; }

#define FEGPLIBGJBL_BABNNJBIHEJ_OFFSET UNITYSDK_OFFSET(0x1403D660)
#define FEGPLIBGJBL_BIFGPEAGOEL_OFFSET UNITYSDK_OFFSET(0x1403D670)
#define FEGPLIBGJBL_CIMGJNBCKKP_OFFSET UNITYSDK_OFFSET(0x1403D550)
#define FEGPLIBGJBL_INCCCDJNING_OFFSET UNITYSDK_OFFSET(0x1403D5A0)
#define FEGPLIBGJBL_KBMCCJFGBFI_OFFSET UNITYSDK_OFFSET(0x1403D500)
#define FEGPLIBGJBL__CTOR_OFFSET UNITYSDK_OFFSET(0x1403D650)

inline static constexpr unsigned int FEGPLIBGJBL_TypeDefinitionIndex = 92681;

class FEGPLIBGJBL : public ::System::Object
{
public:
	::System::String* _EPKBKIMDNDB_k__BackingField; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FEGPLIBGJBL__CTOR_OFFSET))(this);
	}

	::System::Void KBMCCJFGBFI(::KJKNILLBGMM* FOEOGBHHIKD)
	{
		return ((::System::Void(*)(::PVOID, ::KJKNILLBGMM*))((::PBYTE)hIl2Cpp + FEGPLIBGJBL_KBMCCJFGBFI_OFFSET))(this, FOEOGBHHIKD);
	}

	::System::Void CIMGJNBCKKP(::KJKNILLBGMM* FOEOGBHHIKD)
	{
		return ((::System::Void(*)(::PVOID, ::KJKNILLBGMM*))((::PBYTE)hIl2Cpp + FEGPLIBGJBL_CIMGJNBCKKP_OFFSET))(this, FOEOGBHHIKD);
	}

	::System::Void INCCCDJNING(::KJKNILLBGMM* FOEOGBHHIKD, ::ONHKHEJMPFC* BKEJKCDFKHE)
	{
		return ((::System::Void(*)(::PVOID, ::KJKNILLBGMM*, ::ONHKHEJMPFC*))((::PBYTE)hIl2Cpp + FEGPLIBGJBL_INCCCDJNING_OFFSET))(this, FOEOGBHHIKD, BKEJKCDFKHE);
	}

	::System::String* BABNNJBIHEJ()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FEGPLIBGJBL_BABNNJBIHEJ_OFFSET))(this);
	}

	::System::Void BIFGPEAGOEL(::System::String* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + FEGPLIBGJBL_BIFGPEAGOEL_OFFSET))(this, HNKPIJBBEMN);
	}
};
