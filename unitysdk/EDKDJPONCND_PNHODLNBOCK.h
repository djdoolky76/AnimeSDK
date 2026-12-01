#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace UnityEngine { class GameObject; }

#define EDKDJPONCND_PNHODLNBOCK_BCPGJCLHJIO_OFFSET UNITYSDK_OFFSET(0x1DCAA210)
#define EDKDJPONCND_PNHODLNBOCK__CTOR_OFFSET UNITYSDK_OFFSET(0x1DCAA200)

inline static constexpr unsigned int EDKDJPONCND_PNHODLNBOCK_TypeDefinitionIndex = 41350;

class EDKDJPONCND_PNHODLNBOCK : public ::System::Object
{
public:
	::System::String* PNMFOKAHPHG; // 0x10
	::UnityEngine::GameObject* EKCOBCLANAO; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EDKDJPONCND_PNHODLNBOCK__CTOR_OFFSET))(this);
	}

	::System::Void BCPGJCLHJIO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EDKDJPONCND_PNHODLNBOCK_BCPGJCLHJIO_OFFSET))(this);
	}
};
