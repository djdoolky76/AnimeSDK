#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/Entities/BindingPointSelector.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG { class SkinMeshBinder; }

inline static constexpr unsigned int FB8F14DE950A0C2E_TypeDefinitionIndex = 1272;

struct alignas(8) FB8F14DE950A0C2E
{
	::miHoYo::HYG::Entities::BindingPointSelector FF8DCE8D2D6AE950; // 0x10
	::System::Collections::Generic::List_1<::miHoYo::HYG::SkinMeshBinder*>* E7D10F282CF0F323; // 0x48
	::System::Single A1400EB4B8937A7F; // 0x50
	::System::Boolean EAF6390683628FDE; // 0x54
	::System::Boolean AC615E2DA08A01D9; // 0x55
	::System::Boolean AE71AA5EC95908B5; // 0x56
	::System::Boolean FD6B4E3D2CFCD6DD; // 0x57
	::System::Boolean AA42E4B856B7275C; // 0x58
	::System::Boolean B5F8FD1E0E5EB8E6; // 0x59
};
