#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/B82E1E8E579E3CA2_A278035CA1B4E2F9.h"
#include "unitysdk/B82E1E8E579E3CA2_SupportKind.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/RaycastHit.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/Entities/KinematicObjectGroundedState.h"

namespace UnityEngine { class Collider; }

inline static constexpr unsigned int B82E1E8E579E3CA2_F9DB0F36FD723F60_TypeDefinitionIndex = 17519;

struct alignas(8) B82E1E8E579E3CA2_F9DB0F36FD723F60
{
	::UnityEngine::Quaternion B2FCE2F5AE4B192B; // 0x10
	::UnityEngine::Vector3 E9B0D312D0999C8E; // 0x20
	::UnityEngine::Vector3 E46944FC060AAF25; // 0x2C
	::UnityEngine::Vector3 B3FBD29004ADD0C1; // 0x38
	::UnityEngine::Vector3 E7F6A8507EA840D5; // 0x44
	::System::Single BC8B244D1ABEDDEC; // 0x50
	::System::Single B7077D551A5D791E; // 0x54
	::System::Single A5D90CB138E5AD27; // 0x58
	::miHoYo::HYG::Entities::KinematicObjectGroundedState B6D97F2E584561F1; // 0x5C
	::System::Boolean FD5FFEAA1E07D333; // 0x5D
	::System::Byte _padding0[0x2];
	::UnityEngine::RaycastHit F6E353607A8B6DCB; // 0x60
	::System::Byte _padding1[0x4];
	::UnityEngine::Collider* B1B70A3B58113EF1; // 0x90
	::B82E1E8E579E3CA2_SupportKind E94CCA5C23694D09; // 0x98
	::System::Single ACB8A45C8D0950C9; // 0x9C
	::UnityEngine::Vector3 EC768024FD785185; // 0xA0
	::UnityEngine::Vector3 EE9AF28F583BB386; // 0xAC
	::System::Boolean E8982F21B3476EC9; // 0xB8
	::System::Byte _padding2[0x7];
	::B82E1E8E579E3CA2_A278035CA1B4E2F9 EDCE350851231836; // 0xC0
};
