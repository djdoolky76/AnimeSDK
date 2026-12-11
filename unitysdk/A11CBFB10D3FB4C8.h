#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/FaceExpressionShaderKind.h"
#include "unitysdk/miHoYo/HYG/FaceExpressionSide.h"

namespace System { class String; }

#define A11CBFB10D3FB4C8__CTOR_OFFSET UNITYSDK_OFFSET(0xC843CB0)

inline static constexpr unsigned int A11CBFB10D3FB4C8_TypeDefinitionIndex = 14520;

struct alignas(8) A11CBFB10D3FB4C8
{
	::System::String* A8AFC9C5E4977533; // 0x10
	::miHoYo::HYG::FaceExpressionShaderKind B0ED0007029E04B5; // 0x18
	::miHoYo::HYG::FaceExpressionSide F1936D955328C66B; // 0x1C
	::System::String* F9D670C889CC96EC; // 0x20
	::System::String* EA91F7FD3C711C9D; // 0x28
	::System::String* E256C18BAAF752C1; // 0x30

	::System::Void _ctor(::System::String* BDAB47EDFA0EB4FD, ::miHoYo::HYG::FaceExpressionShaderKind B2F0357DE79CD969, ::miHoYo::HYG::FaceExpressionSide A2135811BC9278BD, ::System::String* EE8915951E0AEE0E, ::System::String* AD149234B84A7B1C, ::System::String* F2AC8C22D5CBBE31)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::miHoYo::HYG::FaceExpressionShaderKind, ::miHoYo::HYG::FaceExpressionSide, ::System::String*, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + A11CBFB10D3FB4C8__CTOR_OFFSET))(this, BDAB47EDFA0EB4FD, B2F0357DE79CD969, A2135811BC9278BD, EE8915951E0AEE0E, AD149234B84A7B1C, F2AC8C22D5CBBE31);
	}
};
