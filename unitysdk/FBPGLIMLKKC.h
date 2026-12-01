#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DHPGANJMFJK.h"
#include "unitysdk/EGCODNGKLHP.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define FBPGLIMLKKC_HMKCIPLJCBF_OFFSET UNITYSDK_OFFSET(0x174F9830)
#define FBPGLIMLKKC_KMMHKLCFJNA_OFFSET UNITYSDK_OFFSET(0x174F9850)
#define FBPGLIMLKKC_LEFGMFBLONC_OFFSET UNITYSDK_OFFSET(0x174F9820)
#define FBPGLIMLKKC_LOCDMDFOCCD_OFFSET UNITYSDK_OFFSET(0x174F98B0)
#define FBPGLIMLKKC_ODPIJFICEMK_OFFSET UNITYSDK_OFFSET(0x174F9840)
#define FBPGLIMLKKC_PGOBMKDCOHF_OFFSET UNITYSDK_OFFSET(0x174F9810)
#define FBPGLIMLKKC__CTOR_OFFSET UNITYSDK_OFFSET(0x174F9800)

inline static constexpr unsigned int FBPGLIMLKKC_TypeDefinitionIndex = 16221;

class FBPGLIMLKKC : public ::DHPGANJMFJK
{
public:
	::Il2CppArray<::System::String*>* _EOAILNNKPGL_k__BackingField; // 0x58
	::Il2CppArray<::System::String*>* _NFFIEFALKJA_k__BackingField; // 0x60

	::System::Void _ctor(::EGCODNGKLHP PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::EGCODNGKLHP, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + FBPGLIMLKKC__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::Il2CppArray<::System::String*>* PGOBMKDCOHF()
	{
		return ((::Il2CppArray<::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + FBPGLIMLKKC_PGOBMKDCOHF_OFFSET))(this);
	}

	::System::Void LEFGMFBLONC(::Il2CppArray<::System::String*>* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::String*>*))((::PBYTE)hIl2Cpp + FBPGLIMLKKC_LEFGMFBLONC_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void HMKCIPLJCBF(::Il2CppArray<::System::String*>* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::String*>*))((::PBYTE)hIl2Cpp + FBPGLIMLKKC_HMKCIPLJCBF_OFFSET))(this, HNKPIJBBEMN);
	}

	::Il2CppArray<::System::String*>* ODPIJFICEMK()
	{
		return ((::Il2CppArray<::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + FBPGLIMLKKC_ODPIJFICEMK_OFFSET))(this);
	}

	::System::Int32 KMMHKLCFJNA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FBPGLIMLKKC_KMMHKLCFJNA_OFFSET))(this);
	}

	::System::Int32 LOCDMDFOCCD()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FBPGLIMLKKC_LOCDMDFOCCD_OFFSET))(this);
	}
};
