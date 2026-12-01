#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector2.h"

class FPLCAOBKNOD;
class GGHGAAEGOAM_JAJAGIMBIHB;

#define GGHGAAEGOAM_JGDGCKDBMEI_ADBIECDBEMI_OFFSET UNITYSDK_OFFSET(0x17E06770)
#define GGHGAAEGOAM_JGDGCKDBMEI__CTOR_OFFSET UNITYSDK_OFFSET(0x17E06760)

inline static constexpr unsigned int GGHGAAEGOAM_JGDGCKDBMEI_TypeDefinitionIndex = 46421;

class GGHGAAEGOAM_JGDGCKDBMEI : public ::System::Object
{
public:
	::GGHGAAEGOAM_JAJAGIMBIHB* JOKIHLJDNPP; // 0x10
	::FPLCAOBKNOD* MGPAPKKIELN; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GGHGAAEGOAM_JGDGCKDBMEI__CTOR_OFFSET))(this);
	}

	::System::Void ADBIECDBEMI(::UnityEngine::Vector2 IPNPMONADKJ)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + GGHGAAEGOAM_JGDGCKDBMEI_ADBIECDBEMI_OFFSET))(this, IPNPMONADKJ);
	}
};
