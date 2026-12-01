#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace UnityEngine { class Transform; }

#define CJIJEOOILCE_IPBPOADBBOD_BLOAOMLADDK_OFFSET UNITYSDK_OFFSET(0x184AB110)
#define CJIJEOOILCE_IPBPOADBBOD_EMPPLNDJHKK_OFFSET UNITYSDK_OFFSET(0x184AAF60)
#define CJIJEOOILCE_IPBPOADBBOD_GCJOGICGFHG_OFFSET UNITYSDK_OFFSET(0x184AB2C0)
#define CJIJEOOILCE_IPBPOADBBOD__CTOR_OFFSET UNITYSDK_OFFSET(0x184AAF50)

inline static constexpr unsigned int CJIJEOOILCE_IPBPOADBBOD_TypeDefinitionIndex = 64774;

class CJIJEOOILCE_IPBPOADBBOD : public ::System::Object
{
public:
	::System::Action_1<::UnityEngine::Transform*>* MDGHDIBBOMG; // 0x10
	::System::String* HKDMMLFNFDG; // 0x18
	::System::Action* EJKKELFJDJF; // 0x20
	::System::Action* PFMDDKMKGOI; // 0x28
	::System::String* GKGOMDPNMBK; // 0x30
	::System::Boolean HDBCHHHEKCG; // 0x38
	::System::Boolean ECFGLFPJIBN; // 0x39

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CJIJEOOILCE_IPBPOADBBOD__CTOR_OFFSET))(this);
	}

	::System::Void EMPPLNDJHKK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CJIJEOOILCE_IPBPOADBBOD_EMPPLNDJHKK_OFFSET))(this);
	}

	::System::Void BLOAOMLADDK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CJIJEOOILCE_IPBPOADBBOD_BLOAOMLADDK_OFFSET))(this);
	}

	::System::Void GCJOGICGFHG(::UnityEngine::Transform* CHHDHLLPKML)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + CJIJEOOILCE_IPBPOADBBOD_GCJOGICGFHG_OFFSET))(this, CHHDHLLPKML);
	}
};
