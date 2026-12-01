#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DPIOKDHLOJJ.h"
#include "unitysdk/GFFJFFCMDGN.h"

class HMFKLNIKKFM;
class MonoUITableScrollV2;
class UIWidgetGroup;
namespace System { class String; }

#define INNKOPNPBMC_ADDDFKLMLLD_OFFSET UNITYSDK_OFFSET(0x156198B0)
#define INNKOPNPBMC_NBBEPOJABEE_OFFSET UNITYSDK_OFFSET(0x15619710)
#define INNKOPNPBMC_POABIPDGLDC_OFFSET UNITYSDK_OFFSET(0x15619160)
#define INNKOPNPBMC__CTOR_OFFSET UNITYSDK_OFFSET(0x156196B0)

inline static constexpr unsigned int INNKOPNPBMC_TypeDefinitionIndex = 76989;

class INNKOPNPBMC : public ::DPIOKDHLOJJ
{
public:
	::System::String* OOEBNHJDDHO; // 0x50
	::System::Int32 JJDIIMBDPCP; // 0x58
	::System::Int32 MGHMLADFALK; // 0x5C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + INNKOPNPBMC__CTOR_OFFSET))(this);
	}

	::System::Void POABIPDGLDC(::GFFJFFCMDGN& FIOJACKOECH, ::HMFKLNIKKFM* JDNCPNEKEGN)
	{
		return ((::System::Void(*)(::PVOID, ::GFFJFFCMDGN&, ::HMFKLNIKKFM*))((::PBYTE)hIl2Cpp + INNKOPNPBMC_POABIPDGLDC_OFFSET))(this, FIOJACKOECH, JDNCPNEKEGN);
	}

	::System::Void NBBEPOJABEE(::System::Int32 PCPLKGCCHKJ)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + INNKOPNPBMC_NBBEPOJABEE_OFFSET))(this, PCPLKGCCHKJ);
	}

	::UIWidgetGroup* ADDDFKLMLLD(::MonoUITableScrollV2* OBCMCOJCKAF)
	{
		return ((::UIWidgetGroup*(*)(::PVOID, ::MonoUITableScrollV2*))((::PBYTE)hIl2Cpp + INNKOPNPBMC_ADDDFKLMLLD_OFFSET))(this, OBCMCOJCKAF);
	}
};
