#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }

#define HDOADGFDCHM_DAELJNGGMLN_LBEFPODDKPN_OFFSET UNITYSDK_OFFSET(0x1302F3D0)
#define HDOADGFDCHM_DAELJNGGMLN__CTOR_OFFSET UNITYSDK_OFFSET(0x1302F3C0)

inline static constexpr unsigned int HDOADGFDCHM_DAELJNGGMLN_TypeDefinitionIndex = 51325;

class HDOADGFDCHM_DAELJNGGMLN : public ::System::Object
{
public:
	::System::Action* HIBDKKAFCIB; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HDOADGFDCHM_DAELJNGGMLN__CTOR_OFFSET))(this);
	}

	::System::Void LBEFPODDKPN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HDOADGFDCHM_DAELJNGGMLN_LBEFPODDKPN_OFFSET))(this);
	}
};
