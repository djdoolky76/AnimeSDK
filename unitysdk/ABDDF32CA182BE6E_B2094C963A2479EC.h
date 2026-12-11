#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/Entities/BindingPointSelector.h"
#include "unitysdk/miHoYo/HYG/ParticleExitMode.h"

namespace Ara { class AraTrail; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class LineRenderer; }
namespace UnityEngine { class MeshRenderer; }
namespace UnityEngine { class ParticleSystem; }
namespace UnityEngine { class ParticleSystemRenderer; }
namespace UnityEngine { class Renderer; }
namespace UnityEngine { class TrailRenderer; }
namespace miHoYo::HYG { class SkinMeshBinder; }
namespace miHoYo::HYG { class VfxOffsetPoint; }
namespace miHoYo::HYG::Entities { class ParticleManualStart; }

inline static constexpr unsigned int ABDDF32CA182BE6E_B2094C963A2479EC_TypeDefinitionIndex = 20385;

struct alignas(8) ABDDF32CA182BE6E_B2094C963A2479EC
{
	::Il2CppArray<::UnityEngine::ParticleSystem*>* EEFA283D51B6BB31; // 0x10
	::Il2CppArray<::System::Single>* FE5B6078EF3CFB32; // 0x18
	::Il2CppArray<::UnityEngine::ParticleSystem*>* A4F3E5AB1D83FAF7; // 0x20
	::Il2CppArray<::UnityEngine::ParticleSystemRenderer*>* BCCC9CCE20642B35; // 0x28
	::Il2CppArray<::UnityEngine::MeshRenderer*>* B17C798E0A822E87; // 0x30
	::Il2CppArray<::UnityEngine::TrailRenderer*>* AEBDC9FF9707D4C9; // 0x38
	::Il2CppArray<::UnityEngine::LineRenderer*>* A9527744D9B0C952; // 0x40
	::Il2CppArray<::Ara::AraTrail*>* B2A4E12ACB20B05F; // 0x48
	::miHoYo::HYG::Entities::ParticleManualStart* F4ABFF16058CCBEA; // 0x50
	::System::Boolean E0EA77AC15E4BC5A; // 0x58
	::System::Byte _padding0[0x3];
	::System::Single AFD5C6E23FE127FA; // 0x5C
	::miHoYo::HYG::ParticleExitMode EE22929A5DFEA409; // 0x60
	::System::Boolean AE71AA5EC95908B5; // 0x64
	::System::Byte _padding1[0x3];
	::System::Single A1400EB4B8937A7F; // 0x68
	::System::Int32 FC08AC48BFAD13E5; // 0x6C
	::System::Boolean AC615E2DA08A01D9; // 0x70
	::System::Boolean EAF6390683628FDE; // 0x71
	::System::Boolean A5C1392E128AD672; // 0x72
	::System::Byte _padding2[0x1];
	::System::Int32 EED0F092E96692EA; // 0x74
	::System::Boolean E4EE5F364BC08844; // 0x78
	::System::Boolean B5F8FD1E0E5EB8E6; // 0x79
	::System::Boolean AA42E4B856B7275C; // 0x7A
	::System::Boolean FD6B4E3D2CFCD6DD; // 0x7B
	::System::Byte _padding3[0x4];
	::miHoYo::HYG::Entities::BindingPointSelector FF8DCE8D2D6AE950; // 0x80
	::System::Collections::Generic::List_1<::miHoYo::HYG::SkinMeshBinder*>* A5D4A2F038474775; // 0xB8
	::System::Collections::Generic::List_1<::miHoYo::HYG::VfxOffsetPoint*>* ED20806CBA2B566E; // 0xC0
	::Il2CppArray<::UnityEngine::GameObject*>* AE715EDDA2E395D1; // 0xC8
	::Il2CppArray<::UnityEngine::Renderer*>* A943F9E668369448; // 0xD0
	::Il2CppArray<::System::Byte>* F8EF552ED7D61E6B; // 0xD8
};
