#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Quaternion.h"

#define F9C60BE0110C75DD_FB0C1C789FEE6FCD_OFFSET UNITYSDK_OFFSET(0x13D21300)
#define F9C60BE0110C75DD__CTOR_OFFSET UNITYSDK_OFFSET(0x13D21290)

inline static constexpr unsigned int F9C60BE0110C75DD_TypeDefinitionIndex = 61521;

class F9C60BE0110C75DD
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F9C60BE0110C75DD__CTOR_OFFSET))(this);
	}

	::UnityEngine::Quaternion FB0C1C789FEE6FCD(::UnityEngine::Quaternion BC9CB38B34A99E2F, ::UnityEngine::Quaternion F17C8F91287D28BA, ::System::Single A96B0837C7D3986F)
	{
		return ((::UnityEngine::Quaternion(*)(::PVOID, ::UnityEngine::Quaternion, ::UnityEngine::Quaternion, ::System::Single))((::PBYTE)hIl2Cpp + F9C60BE0110C75DD_FB0C1C789FEE6FCD_OFFSET))(this, BC9CB38B34A99E2F, F17C8F91287D28BA, A96B0837C7D3986F);
	}
};
