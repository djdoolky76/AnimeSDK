#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/E98681A9B9F05498.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Action_1; }
namespace UnityEngine { class Texture; }

#define E5E5463B827BF01B_B63544C79C2FA9DD__CTOR_OFFSET UNITYSDK_OFFSET(0xC941690)

inline static constexpr unsigned int E5E5463B827BF01B_B63544C79C2FA9DD_TypeDefinitionIndex = 14952;

class E5E5463B827BF01B_B63544C79C2FA9DD : public ::System::Object
{
public:
	::System::Action_1<::UnityEngine::Texture*>* AF5A3D3A4265604C; // 0x10
	::E98681A9B9F05498 F4B6F80C5BA7AE4C; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E5E5463B827BF01B_B63544C79C2FA9DD__CTOR_OFFSET))(this);
	}
};
