#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/TMPro/CaretPosition.h"

#define TMPRO_CARETINFO__CTOR_OFFSET UNITYSDK_OFFSET(0x14FD2FA0)

namespace TMPro
{
	inline static constexpr unsigned int CaretInfo_TypeDefinitionIndex = 55761;

	struct alignas(4) CaretInfo
	{
		::System::Int32 index; // 0x10
		::TMPro::CaretPosition position; // 0x14

		::System::Void _ctor(::System::Int32 A49D34EC4D431153, ::TMPro::CaretPosition E9B0D312D0999C8E)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::TMPro::CaretPosition))((::PBYTE)hIl2Cpp + TMPRO_CARETINFO__CTOR_OFFSET))(this, A49D34EC4D431153, E9B0D312D0999C8E);
		}
	};
}
