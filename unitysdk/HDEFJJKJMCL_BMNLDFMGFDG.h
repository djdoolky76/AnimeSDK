#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine { class ComputeBuffer; }

#define HDEFJJKJMCL_BMNLDFMGFDG_JMOCCMLFPEN_OFFSET UNITYSDK_OFFSET(0x18BFAFA0)
#define HDEFJJKJMCL_BMNLDFMGFDG__CTOR_OFFSET UNITYSDK_OFFSET(0x18BFAF90)

inline static constexpr unsigned int HDEFJJKJMCL_BMNLDFMGFDG_TypeDefinitionIndex = 79362;

class HDEFJJKJMCL_BMNLDFMGFDG : public ::System::Object
{
public:
	::UnityEngine::ComputeBuffer* MLILMCMMNJH; // 0x10
	::UnityEngine::ComputeBuffer* NFNLNCEMODC; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HDEFJJKJMCL_BMNLDFMGFDG__CTOR_OFFSET))(this);
	}

	::System::Void JMOCCMLFPEN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HDEFJJKJMCL_BMNLDFMGFDG_JMOCCMLFPEN_OFFSET))(this);
	}
};
