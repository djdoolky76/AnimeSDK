#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/CommonBindingPointTag.h"

namespace System { class String; }

inline static constexpr unsigned int A1155FCE101ECB0B_TypeDefinitionIndex = 11306;

struct alignas(8) A1155FCE101ECB0B
{
	::System::Boolean A0CD3949A8F4FC60; // 0x10
	::System::Byte _padding0[0x7];
	::System::String* B3F0552E01DDEE40; // 0x18
	::System::Int32 F63D553A83719511; // 0x20
	::System::Byte _padding1[0x4];
	::System::String* F0AE66CA67680AD9; // 0x28
	::System::Single B76702B61821DDC7; // 0x30
	::miHoYo::HYG::CommonBindingPointTag AF861BD530DB4C30; // 0x34
};
