#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class EGICHPGICHP;
class KJKNILLBGMM;
class ONHKHEJMPFC;
namespace System { class EventArgs; }
namespace System { class String; }

#define CACHDCJBPLK_CIMGJNBCKKP_OFFSET UNITYSDK_OFFSET(0x18361300)
#define CACHDCJBPLK_HFOKMLNANGG_OFFSET UNITYSDK_OFFSET(0x18361520)
#define CACHDCJBPLK_INCCCDJNING_OFFSET UNITYSDK_OFFSET(0x18361480)
#define CACHDCJBPLK_KBMCCJFGBFI_OFFSET UNITYSDK_OFFSET(0x183610D0)
#define CACHDCJBPLK_LOCGCMFKOBD_OFFSET UNITYSDK_OFFSET(0x18361510)
#define CACHDCJBPLK_OMEEDECFGPD_OFFSET UNITYSDK_OFFSET(0x18361740)
#define CACHDCJBPLK__CTOR_OFFSET UNITYSDK_OFFSET(0x18361500)

inline static constexpr unsigned int CACHDCJBPLK_TypeDefinitionIndex = 62090;

class CACHDCJBPLK : public ::System::Object
{
public:
	::System::String* EIBADDEHIJP; // 0x10
	::EGICHPGICHP* IANMDCBPMLD; // 0x18
	::System::String* _IKDAEMEOFCC_k__BackingField; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CACHDCJBPLK__CTOR_OFFSET))(this);
	}

	::System::Void KBMCCJFGBFI(::KJKNILLBGMM* FOEOGBHHIKD)
	{
		return ((::System::Void(*)(::PVOID, ::KJKNILLBGMM*))((::PBYTE)hIl2Cpp + CACHDCJBPLK_KBMCCJFGBFI_OFFSET))(this, FOEOGBHHIKD);
	}

	::System::Void CIMGJNBCKKP(::KJKNILLBGMM* FOEOGBHHIKD)
	{
		return ((::System::Void(*)(::PVOID, ::KJKNILLBGMM*))((::PBYTE)hIl2Cpp + CACHDCJBPLK_CIMGJNBCKKP_OFFSET))(this, FOEOGBHHIKD);
	}

	::System::Void INCCCDJNING(::KJKNILLBGMM* FOEOGBHHIKD, ::ONHKHEJMPFC* BKEJKCDFKHE)
	{
		return ((::System::Void(*)(::PVOID, ::KJKNILLBGMM*, ::ONHKHEJMPFC*))((::PBYTE)hIl2Cpp + CACHDCJBPLK_INCCCDJNING_OFFSET))(this, FOEOGBHHIKD, BKEJKCDFKHE);
	}

	::System::Void LOCGCMFKOBD(::System::String* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + CACHDCJBPLK_LOCGCMFKOBD_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void HFOKMLNANGG(::System::EventArgs* JKPKOLGAMFD)
	{
		return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + CACHDCJBPLK_HFOKMLNANGG_OFFSET))(this, JKPKOLGAMFD);
	}

	::System::String* OMEEDECFGPD()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CACHDCJBPLK_OMEEDECFGPD_OFFSET))(this);
	}
};
