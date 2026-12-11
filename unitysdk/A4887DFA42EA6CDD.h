#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/Entities/ReceivePhotoState.h"

namespace System { class String; }
namespace miHoYo::HYG::Album { class AlbumPhoto; }

inline static constexpr unsigned int A4887DFA42EA6CDD_TypeDefinitionIndex = 15684;

struct alignas(8) A4887DFA42EA6CDD
{
	::miHoYo::HYG::Entities::ReceivePhotoState E4A1E691C4AF0F81; // 0x10
	::System::Byte _padding0[0x4];
	::System::String* ADB64C915A6AF3EC; // 0x18
	::miHoYo::HYG::Album::AlbumPhoto* AE288ECF29E4A354; // 0x20
};
