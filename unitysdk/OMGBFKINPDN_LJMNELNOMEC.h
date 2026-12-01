#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class OMGBFKINPDN;
namespace System { class Action; }

#define OMGBFKINPDN_LJMNELNOMEC_HMOOGCDPICH_OFFSET UNITYSDK_OFFSET(0x19583320)
#define OMGBFKINPDN_LJMNELNOMEC__CTOR_OFFSET UNITYSDK_OFFSET(0x19583310)

inline static constexpr unsigned int OMGBFKINPDN_LJMNELNOMEC_TypeDefinitionIndex = 87359;

class OMGBFKINPDN_LJMNELNOMEC : public ::System::Object
{
public:
	::System::Action* PFMDDKMKGOI; // 0x10
	::OMGBFKINPDN* FNBOEMNMCMG; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OMGBFKINPDN_LJMNELNOMEC__CTOR_OFFSET))(this);
	}

	::System::Void HMOOGCDPICH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OMGBFKINPDN_LJMNELNOMEC_HMOOGCDPICH_OFFSET))(this);
	}
};
