#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KOKPNLPMMCD.h"

namespace System { class Action; }

#define AKAHCHPDFDN_ACMNPOCBIDP_OFFSET UNITYSDK_OFFSET(0x16511FB0)
#define AKAHCHPDFDN_JIIFCLONMHH_OFFSET UNITYSDK_OFFSET(0x16512330)
#define AKAHCHPDFDN__CTOR_OFFSET UNITYSDK_OFFSET(0x16512320)

inline static constexpr unsigned int AKAHCHPDFDN_TypeDefinitionIndex = 96378;

class AKAHCHPDFDN : public ::KOKPNLPMMCD
{
public:
	::System::Action* FLLDCAELPEM; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AKAHCHPDFDN__CTOR_OFFSET))(this);
	}

	::System::Void ACMNPOCBIDP(::System::Action* FBEKKLOONON)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + AKAHCHPDFDN_ACMNPOCBIDP_OFFSET))(this, FBEKKLOONON);
	}

	::System::Void JIIFCLONMHH(::System::Action* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + AKAHCHPDFDN_JIIFCLONMHH_OFFSET))(this, JHCNJMPAMGC);
	}
};
