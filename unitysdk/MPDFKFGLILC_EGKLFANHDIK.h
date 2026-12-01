#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"

#define MPDFKFGLILC_EGKLFANHDIK_FFMGBDFIHCB_OFFSET UNITYSDK_OFFSET(0x16BC1910)
#define MPDFKFGLILC_EGKLFANHDIK__CTOR_OFFSET UNITYSDK_OFFSET(0x16BC1900)

inline static constexpr unsigned int MPDFKFGLILC_EGKLFANHDIK_TypeDefinitionIndex = 59293;

class MPDFKFGLILC_EGKLFANHDIK : public ::System::Object
{
public:
	::UnityEngine::Vector3 FAMHCMKDHNF; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MPDFKFGLILC_EGKLFANHDIK__CTOR_OFFSET))(this);
	}

	::UnityEngine::Vector3 FFMGBDFIHCB()
	{
		return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + MPDFKFGLILC_EGKLFANHDIK_FFMGBDFIHCB_OFFSET))(this);
	}
};
