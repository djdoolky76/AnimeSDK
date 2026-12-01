#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Action_1; }

#define NDJABPJHMJL_BEJCHPIPHCL_EHPMNEBJFFG_OFFSET UNITYSDK_OFFSET(0x15FBB830)
#define NDJABPJHMJL_BEJCHPIPHCL__CTOR_OFFSET UNITYSDK_OFFSET(0x15FBB820)

inline static constexpr unsigned int NDJABPJHMJL_BEJCHPIPHCL_TypeDefinitionIndex = 55579;

class NDJABPJHMJL_BEJCHPIPHCL : public ::System::Object
{
public:
	::System::Action_1<::System::Int32>* PLENIBGKGDM; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NDJABPJHMJL_BEJCHPIPHCL__CTOR_OFFSET))(this);
	}

	::System::Void EHPMNEBJFFG(::System::Int32 OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + NDJABPJHMJL_BEJCHPIPHCL_EHPMNEBJFFG_OFFSET))(this, OOFOCBNMLHG);
	}
};
