#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/Unreal/FGameplayTagContainer.h"
#include "unitysdk/MoleMole/HollowChessboard/RenderDataHandle.h"
#include "unitysdk/System/ValueType.h"

namespace Foundation::Unreal { class FGameplayTagQuery; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

inline static constexpr unsigned int COBIHDABJBF_TypeDefinitionIndex = 60568;

struct alignas(8) COBIHDABJBF
{
	::System::UInt32 OACNPBMNNCI; // 0x10
	::System::Byte _padding0[0x4];
	::Foundation::Unreal::FGameplayTagContainer FPJNNKIHKKC; // 0x18
	::Foundation::Unreal::FGameplayTagQuery* KKHALJANLEM; // 0x88
	::System::Collections::Generic::HashSet_1<::MoleMole::HollowChessboard::RenderDataHandle>* LHDMKOMFOCH; // 0x90
	::System::String* HFPFPBCHDFN; // 0x98
};
