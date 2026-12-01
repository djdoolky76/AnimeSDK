#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DPIOKDHLOJJ.h"
#include "unitysdk/GFFJFFCMDGN.h"

class HMFKLNIKKFM;
namespace System { class Object; }
template <typename T> class OFFOKECEPFF_1;

#define LMIIJCBMJKF_ALPIPAKILLK_OFFSET UNITYSDK_OFFSET(0x1AFCFE30)
#define LMIIJCBMJKF_CBKACONHBPC_OFFSET UNITYSDK_OFFSET(0x1AFCFE20)
#define LMIIJCBMJKF_LCJGPMGJBCO_OFFSET UNITYSDK_OFFSET(0x1AFCFCA0)
#define LMIIJCBMJKF_NOFKLBPAOKO_OFFSET UNITYSDK_OFFSET(0x1AFCFE10)
#define LMIIJCBMJKF_POABIPDGLDC_OFFSET UNITYSDK_OFFSET(0x1AFCFC50)
#define LMIIJCBMJKF__CTOR_OFFSET UNITYSDK_OFFSET(0x1AFCFDC0)

inline static constexpr unsigned int LMIIJCBMJKF_TypeDefinitionIndex = 51998;

class LMIIJCBMJKF : public ::DPIOKDHLOJJ
{
public:
	::OFFOKECEPFF_1<::System::Object*>* _ACLOFJLBIPM_k__BackingField; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LMIIJCBMJKF__CTOR_OFFSET))(this);
	}

	::System::Void POABIPDGLDC(::GFFJFFCMDGN& FIOJACKOECH, ::HMFKLNIKKFM* JDNCPNEKEGN)
	{
		return ((::System::Void(*)(::PVOID, ::GFFJFFCMDGN&, ::HMFKLNIKKFM*))((::PBYTE)hIl2Cpp + LMIIJCBMJKF_POABIPDGLDC_OFFSET))(this, FIOJACKOECH, JDNCPNEKEGN);
	}

	::System::Void LCJGPMGJBCO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LMIIJCBMJKF_LCJGPMGJBCO_OFFSET))(this);
	}

	::System::Void NOFKLBPAOKO(::OFFOKECEPFF_1<::System::Object*>* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::OFFOKECEPFF_1<::System::Object*>*))((::PBYTE)hIl2Cpp + LMIIJCBMJKF_NOFKLBPAOKO_OFFSET))(this, HNKPIJBBEMN);
	}

	::OFFOKECEPFF_1<::System::Object*>* CBKACONHBPC()
	{
		return ((::OFFOKECEPFF_1<::System::Object*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + LMIIJCBMJKF_CBKACONHBPC_OFFSET))(this);
	}

	::System::Void ALPIPAKILLK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LMIIJCBMJKF_ALPIPAKILLK_OFFSET))(this);
	}
};
