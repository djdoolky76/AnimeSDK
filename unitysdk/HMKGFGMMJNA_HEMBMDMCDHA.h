#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class HMKGFGMMJNA;
namespace System { class Action; }

#define HMKGFGMMJNA_HEMBMDMCDHA_EOPGIDDGKDE_OFFSET UNITYSDK_OFFSET(0x178DB390)
#define HMKGFGMMJNA_HEMBMDMCDHA__CTOR_OFFSET UNITYSDK_OFFSET(0x178DB380)

inline static constexpr unsigned int HMKGFGMMJNA_HEMBMDMCDHA_TypeDefinitionIndex = 59147;

class HMKGFGMMJNA_HEMBMDMCDHA : public ::System::Object
{
public:
	::HMKGFGMMJNA* FNBOEMNMCMG; // 0x10
	::System::Action* FBOBPCBMJCP; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HMKGFGMMJNA_HEMBMDMCDHA__CTOR_OFFSET))(this);
	}

	::System::Void EOPGIDDGKDE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HMKGFGMMJNA_HEMBMDMCDHA_EOPGIDDGKDE_OFFSET))(this);
	}
};
