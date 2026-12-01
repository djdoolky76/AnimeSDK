#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ANMFFGFKDGJ.h"

namespace System { class String; }
namespace System { template <typename T1, typename T2> class Action_2; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Transform; }

#define NDJHBMPMMFB_ADBGHNLIMCA_OFFSET UNITYSDK_OFFSET(0x14E9AF90)
#define NDJHBMPMMFB_BEFORERECYCLE_OFFSET UNITYSDK_OFFSET(0x14E9B040)
#define NDJHBMPMMFB__CTOR_OFFSET UNITYSDK_OFFSET(0x14E9AFA0)

inline static constexpr unsigned int NDJHBMPMMFB_TypeDefinitionIndex = 77216;

class NDJHBMPMMFB : public ::ANMFFGFKDGJ
{
public:
	::System::Void _ctor(::UnityEngine::GameObject* DKFBONNHPPO, ::System::String* INPNKELHPLJ, ::UnityEngine::Transform* ICPIPBJBEJL, ::System::Action_2<::System::String*, ::UnityEngine::GameObject*>* FPJMLLLKGEB)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*, ::System::String*, ::UnityEngine::Transform*, ::System::Action_2<::System::String*, ::UnityEngine::GameObject*>*))((::PBYTE)hIl2Cpp + NDJHBMPMMFB__CTOR_OFFSET))(this, DKFBONNHPPO, INPNKELHPLJ, ICPIPBJBEJL, FPJMLLLKGEB);
	}

	::System::Boolean ADBGHNLIMCA()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NDJHBMPMMFB_ADBGHNLIMCA_OFFSET))(this);
	}

	::System::Void BeforeRecycle()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NDJHBMPMMFB_BEFORERECYCLE_OFFSET))(this);
	}
};
