#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/FaceDir.h"
#include "unitysdk/UnityEngine/Vector2Int.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

#define A076E11BDF080438_A38F59EB8710EBF2_OFFSET UNITYSDK_OFFSET(0xAB91880)

inline static constexpr unsigned int A076E11BDF080438_TypeDefinitionIndex = 4358;

class A076E11BDF080438 : public ::System::Object
{
public:
	static ::System::Boolean A38F59EB8710EBF2(::miHoYo::HYG::Entities::Entity A7E857C37D346160, ::miHoYo::HYG::FaceDir AFBCF060ADE99464, ::System::Int32 E3BFEC822C6B4AC6, ::UnityEngine::Vector2Int& BC540AF61DCC47B7, ::UnityEngine::Vector2Int& F0C4195D45FF4AC5)
	{
		return ((::System::Boolean(*)(::miHoYo::HYG::Entities::Entity, ::miHoYo::HYG::FaceDir, ::System::Int32, ::UnityEngine::Vector2Int&, ::UnityEngine::Vector2Int&))((::PBYTE)hIl2Cpp + A076E11BDF080438_A38F59EB8710EBF2_OFFSET))(A7E857C37D346160, AFBCF060ADE99464, E3BFEC822C6B4AC6, BC540AF61DCC47B7, F0C4195D45FF4AC5);
	}
};
