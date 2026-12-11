#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/A871C3DEFE13DBA4.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine { class GameObject; }

#define F120BE5BB05DBF1B_A54B91175F489E78__CTOR_OFFSET UNITYSDK_OFFSET(0x9BC0590)

inline static constexpr unsigned int F120BE5BB05DBF1B_A54B91175F489E78_TypeDefinitionIndex = 22372;

class F120BE5BB05DBF1B_A54B91175F489E78 : public ::System::Object
{
public:
	::A871C3DEFE13DBA4 F96B6FD9B40A3C07; // 0x10
	::UnityEngine::GameObject* F8485DE5DDA91C0A; // 0x20
	::System::UInt32 AFE62749BAE3A5C6; // 0x28
	::System::UInt32 E6AA0B4C3B367043; // 0x2C
	::System::Boolean B3FC84DB5CA1F845; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F120BE5BB05DBF1B_A54B91175F489E78__CTOR_OFFSET))(this);
	}
};
