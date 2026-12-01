#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KOKPNLPMMCD.h"

namespace System { class Action; }

#define KJOGMPCGGBI_ACMNPOCBIDP_OFFSET UNITYSDK_OFFSET(0x18142870)
#define KJOGMPCGGBI_GDKIFJBAPCF_OFFSET UNITYSDK_OFFSET(0x18142970)
#define KJOGMPCGGBI_JIIFCLONMHH_OFFSET UNITYSDK_OFFSET(0x181428E0)
#define KJOGMPCGGBI__CTOR_OFFSET UNITYSDK_OFFSET(0x181428D0)

inline static constexpr unsigned int KJOGMPCGGBI_TypeDefinitionIndex = 92391;

class KJOGMPCGGBI : public ::KOKPNLPMMCD
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KJOGMPCGGBI__CTOR_OFFSET))(this);
	}

	::System::Void ACMNPOCBIDP(::System::Action* FBEKKLOONON)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + KJOGMPCGGBI_ACMNPOCBIDP_OFFSET))(this, FBEKKLOONON);
	}

	::System::Void JIIFCLONMHH(::System::Action* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + KJOGMPCGGBI_JIIFCLONMHH_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Boolean GDKIFJBAPCF()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + KJOGMPCGGBI_GDKIFJBAPCF_OFFSET))(this);
	}
};
