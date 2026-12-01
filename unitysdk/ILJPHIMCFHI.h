#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DPIOKDHLOJJ.h"
#include "unitysdk/GFFJFFCMDGN.h"

class HMFKLNIKKFM;
class MonoUITableScrollV2;
namespace System { class Object; }
namespace System::Collections { class IEnumerable; }
template <typename T> class ICGDIJNKKIE_1;

#define ILJPHIMCFHI_ALPIPAKILLK_OFFSET UNITYSDK_OFFSET(0x1CB41140)
#define ILJPHIMCFHI_BEPOMIGJEDA_OFFSET UNITYSDK_OFFSET(0x1CB41060)
#define ILJPHIMCFHI_LCJGPMGJBCO_OFFSET UNITYSDK_OFFSET(0x1CB40B60)
#define ILJPHIMCFHI_POABIPDGLDC_OFFSET UNITYSDK_OFFSET(0x1CB40740)
#define ILJPHIMCFHI__CTOR_OFFSET UNITYSDK_OFFSET(0x1CB41010)

inline static constexpr unsigned int ILJPHIMCFHI_TypeDefinitionIndex = 45303;

class ILJPHIMCFHI : public ::DPIOKDHLOJJ
{
public:
	::ICGDIJNKKIE_1<::System::Object*>* KLLPPJFMAMA; // 0x50
	::MonoUITableScrollV2* LNKGOGCCHDD; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ILJPHIMCFHI__CTOR_OFFSET))(this);
	}

	::System::Void POABIPDGLDC(::GFFJFFCMDGN& FIOJACKOECH, ::HMFKLNIKKFM* JDNCPNEKEGN)
	{
		return ((::System::Void(*)(::PVOID, ::GFFJFFCMDGN&, ::HMFKLNIKKFM*))((::PBYTE)hIl2Cpp + ILJPHIMCFHI_POABIPDGLDC_OFFSET))(this, FIOJACKOECH, JDNCPNEKEGN);
	}

	::System::Void LCJGPMGJBCO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ILJPHIMCFHI_LCJGPMGJBCO_OFFSET))(this);
	}

	::System::Collections::IEnumerable* BEPOMIGJEDA()
	{
		return ((::System::Collections::IEnumerable*(*)(::PVOID))((::PBYTE)hIl2Cpp + ILJPHIMCFHI_BEPOMIGJEDA_OFFSET))(this);
	}

	::System::Void ALPIPAKILLK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ILJPHIMCFHI_ALPIPAKILLK_OFFSET))(this);
	}
};
