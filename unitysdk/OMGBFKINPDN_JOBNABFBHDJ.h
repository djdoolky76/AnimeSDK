#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class OMGBFKINPDN;
namespace System { class Action; }

#define OMGBFKINPDN_JOBNABFBHDJ_GMDHENBNIDI_OFFSET UNITYSDK_OFFSET(0x18A969E0)
#define OMGBFKINPDN_JOBNABFBHDJ_JOBENCJDFLP_OFFSET UNITYSDK_OFFSET(0x18A969B0)
#define OMGBFKINPDN_JOBNABFBHDJ__CTOR_OFFSET UNITYSDK_OFFSET(0x18A969A0)

inline static constexpr unsigned int OMGBFKINPDN_JOBNABFBHDJ_TypeDefinitionIndex = 87360;

class OMGBFKINPDN_JOBNABFBHDJ : public ::System::Object
{
public:
	::OMGBFKINPDN* FNBOEMNMCMG; // 0x10
	::System::Action* PFMDDKMKGOI; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OMGBFKINPDN_JOBNABFBHDJ__CTOR_OFFSET))(this);
	}

	::System::Void JOBENCJDFLP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OMGBFKINPDN_JOBNABFBHDJ_JOBENCJDFLP_OFFSET))(this);
	}

	::System::Void GMDHENBNIDI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OMGBFKINPDN_JOBNABFBHDJ_GMDHENBNIDI_OFFSET))(this);
	}
};
