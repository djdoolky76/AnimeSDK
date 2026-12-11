#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class FFE835FB2F4EAEB4;
namespace UnityEngine { class GameObject; }

#define FFE835FB2F4EAEB4_E9808E361DAAF20D_BBAC9668CCB42F20_OFFSET UNITYSDK_OFFSET(0x8954E40)
#define FFE835FB2F4EAEB4_E9808E361DAAF20D__CTOR_OFFSET UNITYSDK_OFFSET(0x8954E30)

inline static constexpr unsigned int FFE835FB2F4EAEB4_E9808E361DAAF20D_TypeDefinitionIndex = 19863;

class FFE835FB2F4EAEB4_E9808E361DAAF20D : public ::System::Object
{
public:
	::FFE835FB2F4EAEB4* BC616BB28EA26010; // 0x10
	::System::UInt32 EF961574D7E50379; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FFE835FB2F4EAEB4_E9808E361DAAF20D__CTOR_OFFSET))(this);
	}

	::System::Void BBAC9668CCB42F20(::System::UInt64 A558629AC86B2EC8, ::System::Boolean B43ACA30C7AD4716, ::System::UInt32 E60C781D5FF2FD9B, ::UnityEngine::GameObject* BE688BEEBC74A929)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt64, ::System::Boolean, ::System::UInt32, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + FFE835FB2F4EAEB4_E9808E361DAAF20D_BBAC9668CCB42F20_OFFSET))(this, A558629AC86B2EC8, B43ACA30C7AD4716, E60C781D5FF2FD9B, BE688BEEBC74A929);
	}
};
