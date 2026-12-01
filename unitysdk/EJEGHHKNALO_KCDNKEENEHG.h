#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class EJEGHHKNALO;
namespace System { class Action; }

#define EJEGHHKNALO_KCDNKEENEHG_IAOFDPFHIKB_OFFSET UNITYSDK_OFFSET(0x1AC83770)
#define EJEGHHKNALO_KCDNKEENEHG__CTOR_OFFSET UNITYSDK_OFFSET(0x1AC83760)

inline static constexpr unsigned int EJEGHHKNALO_KCDNKEENEHG_TypeDefinitionIndex = 58106;

class EJEGHHKNALO_KCDNKEENEHG : public ::System::Object
{
public:
	::EJEGHHKNALO* FNBOEMNMCMG; // 0x10
	::System::Action* GMACBCJAMIG; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EJEGHHKNALO_KCDNKEENEHG__CTOR_OFFSET))(this);
	}

	::System::Void IAOFDPFHIKB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EJEGHHKNALO_KCDNKEENEHG_IAOFDPFHIKB_OFFSET))(this);
	}
};
