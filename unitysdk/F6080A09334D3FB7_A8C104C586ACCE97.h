#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class F6080A09334D3FB7;
namespace System { class String; }
namespace UnityEngine { class Texture2D; }

#define F6080A09334D3FB7_A8C104C586ACCE97_AFD6498A110E6EBA_OFFSET UNITYSDK_OFFSET(0xA69C230)
#define F6080A09334D3FB7_A8C104C586ACCE97__CTOR_OFFSET UNITYSDK_OFFSET(0xA69BA60)

inline static constexpr unsigned int F6080A09334D3FB7_A8C104C586ACCE97_TypeDefinitionIndex = 25599;

class F6080A09334D3FB7_A8C104C586ACCE97 : public ::System::Object
{
public:
	::System::String* F0ABFA72CC31B7F4; // 0x10
	::F6080A09334D3FB7* BC616BB28EA26010; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F6080A09334D3FB7_A8C104C586ACCE97__CTOR_OFFSET))(this);
	}

	::System::Void AFD6498A110E6EBA(::System::UInt64 A558629AC86B2EC8, ::System::Boolean B43ACA30C7AD4716, ::System::UInt32 B1166F114F68C435, ::UnityEngine::Texture2D* F9EA9852BE79F52C)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt64, ::System::Boolean, ::System::UInt32, ::UnityEngine::Texture2D*))((::PBYTE)hIl2Cpp + F6080A09334D3FB7_A8C104C586ACCE97_AFD6498A110E6EBA_OFFSET))(this, A558629AC86B2EC8, B43ACA30C7AD4716, B1166F114F68C435, F9EA9852BE79F52C);
	}
};
