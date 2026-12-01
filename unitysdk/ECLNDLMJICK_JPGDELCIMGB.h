#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class OIGPMGECHGA;

#define ECLNDLMJICK_JPGDELCIMGB_EOAGLLCBNKJ_OFFSET UNITYSDK_OFFSET(0x15555B00)
#define ECLNDLMJICK_JPGDELCIMGB_FDCPNHPAHNE_OFFSET UNITYSDK_OFFSET(0x15555AF0)
#define ECLNDLMJICK_JPGDELCIMGB_LPEDJBCNHNP_OFFSET UNITYSDK_OFFSET(0x15555A90)
#define ECLNDLMJICK_JPGDELCIMGB__CTOR_OFFSET UNITYSDK_OFFSET(0x15555AE0)

inline static constexpr unsigned int ECLNDLMJICK_JPGDELCIMGB_TypeDefinitionIndex = 50054;

class ECLNDLMJICK_JPGDELCIMGB : public ::System::Object
{
public:
	::System::UInt32 _ODNFEFLJNOG_k__BackingField; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ECLNDLMJICK_JPGDELCIMGB__CTOR_OFFSET))(this);
	}

	::System::Void LPEDJBCNHNP(::OIGPMGECHGA* ECFFFIJLFEO)
	{
		return ((::System::Void(*)(::PVOID, ::OIGPMGECHGA*))((::PBYTE)hIl2Cpp + ECLNDLMJICK_JPGDELCIMGB_LPEDJBCNHNP_OFFSET))(this, ECFFFIJLFEO);
	}

	::System::UInt32 FDCPNHPAHNE()
	{
		return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + ECLNDLMJICK_JPGDELCIMGB_FDCPNHPAHNE_OFFSET))(this);
	}

	::System::Void EOAGLLCBNKJ(::System::UInt32 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + ECLNDLMJICK_JPGDELCIMGB_EOAGLLCBNKJ_OFFSET))(this, HNKPIJBBEMN);
	}
};
