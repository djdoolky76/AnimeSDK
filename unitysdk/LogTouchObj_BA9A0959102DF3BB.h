#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace UnityEngine { class Transform; }

#define LOGTOUCHOBJ_BA9A0959102DF3BB_B9E30C8DDA589190_OFFSET UNITYSDK_OFFSET(0xA09A330)
#define LOGTOUCHOBJ_BA9A0959102DF3BB__CTOR_OFFSET UNITYSDK_OFFSET(0xA0987C0)

inline static constexpr unsigned int LogTouchObj_BA9A0959102DF3BB_TypeDefinitionIndex = 2568;

class LogTouchObj_BA9A0959102DF3BB : public ::System::Object
{
public:
	::System::String* F33F2B8068E28891; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LOGTOUCHOBJ_BA9A0959102DF3BB__CTOR_OFFSET))(this);
	}

	::System::Boolean B9E30C8DDA589190(::UnityEngine::Transform* E3528DD04464D710)
	{
		return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + LOGTOUCHOBJ_BA9A0959102DF3BB_B9E30C8DDA589190_OFFSET))(this, E3528DD04464D710);
	}
};
