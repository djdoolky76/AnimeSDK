#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

#define FEBUCCI_NUMBERS_VECTOR2INT__CTOR_OFFSET UNITYSDK_OFFSET(0xD992220)

namespace Febucci::Numbers
{
	inline static constexpr unsigned int Vector2Int_TypeDefinitionIndex = 60112;

	struct alignas(4) Vector2Int
	{
		::System::Int32 x; // 0x10
		::System::Int32 y; // 0x14

		::System::Void _ctor(::System::Int32 EFF1A49B2A0B062F, ::System::Int32 B2FA2A8D8BA6CCE4)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + FEBUCCI_NUMBERS_VECTOR2INT__CTOR_OFFSET))(this, EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
	};
}
