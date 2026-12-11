#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }
namespace System { template <typename T> class Action_1; }
namespace UnityEngine { class Texture; }

#define E5E5463B827BF01B_EB71A711F4545248_B0DA35DC8BD6A86C_OFFSET UNITYSDK_OFFSET(0xC9416A0)
#define E5E5463B827BF01B_EB71A711F4545248__CTOR_OFFSET UNITYSDK_OFFSET(0xC941680)

inline static constexpr unsigned int E5E5463B827BF01B_EB71A711F4545248_TypeDefinitionIndex = 14953;

class E5E5463B827BF01B_EB71A711F4545248 : public ::System::Object
{
public:
	::System::Action* EFD8455052ECA58F; // 0x10
	::System::Action_1<::UnityEngine::Texture*>* E9D9847C62D99D1C; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E5E5463B827BF01B_EB71A711F4545248__CTOR_OFFSET))(this);
	}

	::System::Void B0DA35DC8BD6A86C(::UnityEngine::Texture* F9EA9852BE79F52C)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Texture*))((::PBYTE)hIl2Cpp + E5E5463B827BF01B_EB71A711F4545248_B0DA35DC8BD6A86C_OFFSET))(this, F9EA9852BE79F52C);
	}
};
