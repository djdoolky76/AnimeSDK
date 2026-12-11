#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Entities/AvatarHandSocket.h"

namespace System { class String; }

#define A95BAD86868D50D6_B60110A6849CF6E9_AE4B37F86F125D91_OFFSET UNITYSDK_OFFSET(0xCA40A20)

inline static constexpr unsigned int A95BAD86868D50D6_B60110A6849CF6E9_TypeDefinitionIndex = 15304;

class A95BAD86868D50D6_B60110A6849CF6E9 : public ::System::Object
{
public:
	// static const ::System::String* B7536E1A19F0475D; // 0x0
	// static const ::System::String* F2A71E8E4FDE44EB; // 0x0
	// static const ::System::String* B9D2E767F69F3F0F; // 0x0
	// static const ::System::String* BF70DCA993483430; // 0x0
	// static const ::System::String* AC6FC952B0FCFE8B; // 0x0
	// static const ::System::String* A342BE399C35FFAA; // 0x0
	// static const ::System::String* F4BA4A6C7514599C; // 0x0

	static ::System::String* AE4B37F86F125D91(::miHoYo::HYG::Entities::AvatarHandSocket AC4258286E771E01, ::System::Boolean B6D71062ABBC1672)
	{
		return ((::System::String*(*)(::miHoYo::HYG::Entities::AvatarHandSocket, ::System::Boolean))((::PBYTE)hIl2Cpp + A95BAD86868D50D6_B60110A6849CF6E9_AE4B37F86F125D91_OFFSET))(AC4258286E771E01, B6D71062ABBC1672);
	}
};
