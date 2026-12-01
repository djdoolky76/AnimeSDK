#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine { class Object; }

#define GBPABIPMEKP_EPDPCPNPKDP_OFFSET UNITYSDK_OFFSET(0x15D0CBC0)
#define GBPABIPMEKP_HJNNPFGBHMK_OFFSET UNITYSDK_OFFSET(0x15D0CC10)

inline static constexpr unsigned int GBPABIPMEKP_TypeDefinitionIndex = 63515;

class GBPABIPMEKP : public ::System::Object
{
public:
	static ::System::Int32 EPDPCPNPKDP(::UnityEngine::Object* OLIOOAGACFF)
	{
		return ((::System::Int32(*)(::UnityEngine::Object*))((::PBYTE)hIl2Cpp + GBPABIPMEKP_EPDPCPNPKDP_OFFSET))(OLIOOAGACFF);
	}

	static ::System::Boolean HJNNPFGBHMK(::UnityEngine::Object* INBILFNPIFO)
	{
		return ((::System::Boolean(*)(::UnityEngine::Object*))((::PBYTE)hIl2Cpp + GBPABIPMEKP_HJNNPFGBHMK_OFFSET))(INBILFNPIFO);
	}
};
