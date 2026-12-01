#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine { class Transform; }

#define GKPGPGJLBKC_GLMDPDCOOFM_KPPDFKIKOKM_OFFSET UNITYSDK_OFFSET(0x17CA8D70)
#define GKPGPGJLBKC_GLMDPDCOOFM__CTOR_OFFSET UNITYSDK_OFFSET(0x17CA8D60)

inline static constexpr unsigned int GKPGPGJLBKC_GLMDPDCOOFM_TypeDefinitionIndex = 79900;

class GKPGPGJLBKC_GLMDPDCOOFM : public ::System::Object
{
public:
	::System::UInt32 BKPCDAMPGJF; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GKPGPGJLBKC_GLMDPDCOOFM__CTOR_OFFSET))(this);
	}

	::UnityEngine::Transform* KPPDFKIKOKM()
	{
		return ((::UnityEngine::Transform*(*)(::PVOID))((::PBYTE)hIl2Cpp + GKPGPGJLBKC_GLMDPDCOOFM_KPPDFKIKOKM_OFFSET))(this);
	}
};
