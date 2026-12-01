#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Vehicle/VehicleCollisions.h"
#include "unitysdk/MoleMole/Vehicle/VehicleModelNodes.h"
#include "unitysdk/System/ValueType.h"

namespace MoleMole::Vehicle { class VehicleConfig; }
namespace UnityEngine { class Animator; }
namespace UnityEngine { class Transform; }

inline static constexpr unsigned int ADLNJOHIOGD_TypeDefinitionIndex = 52707;

struct alignas(8) ADLNJOHIOGD
{
	::MoleMole::Vehicle::VehicleCollisions FEIHIIKOMNF; // 0x10
	::MoleMole::Vehicle::VehicleModelNodes NNIDFFKDOIA; // 0x20
	::MoleMole::Vehicle::VehicleConfig* HBJOMBHDEDL; // 0x30
	::UnityEngine::Transform* CBDMOGKMJNH; // 0x38
	::UnityEngine::Animator* KNPLJGHDCHM; // 0x40
	::UnityEngine::Animator* BJJONINBHBF; // 0x48
};
