#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine { class Transform; }

#define CDGKPPPFFFA_LLKDONKNMBK_FFCHOLAEHOM_OFFSET UNITYSDK_OFFSET(0x17495740)
#define CDGKPPPFFFA_LLKDONKNMBK__CTOR_OFFSET UNITYSDK_OFFSET(0x17495730)

inline static constexpr unsigned int CDGKPPPFFFA_LLKDONKNMBK_TypeDefinitionIndex = 49038;

class CDGKPPPFFFA_LLKDONKNMBK : public ::System::Object
{
public:
	::UnityEngine::Transform* PCBKHOKJBIJ; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CDGKPPPFFFA_LLKDONKNMBK__CTOR_OFFSET))(this);
	}

	::System::Void FFCHOLAEHOM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CDGKPPPFFFA_LLKDONKNMBK_FFCHOLAEHOM_OFFSET))(this);
	}
};
