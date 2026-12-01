#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HCKFPOFKGED.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace MoleMole { class MorphBallPhysicsMiddleware; }

#define NNFFJEPLMEH_FAJLNNBEMEJ_OFFSET UNITYSDK_OFFSET(0x13594250)
#define NNFFJEPLMEH_GEILFEOFPDG_OFFSET UNITYSDK_OFFSET(0x135941D0)
#define NNFFJEPLMEH_OHJECOFEGBE_OFFSET UNITYSDK_OFFSET(0x135940B0)
#define NNFFJEPLMEH__CTOR_OFFSET UNITYSDK_OFFSET(0x135942D0)

inline static constexpr unsigned int NNFFJEPLMEH_TypeDefinitionIndex = 59212;

class NNFFJEPLMEH : public ::HCKFPOFKGED
{
public:
	::MoleMole::MorphBallPhysicsMiddleware* PNAMLOFCMLJ; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NNFFJEPLMEH__CTOR_OFFSET))(this);
	}

	::UnityEngine::Vector3 OHJECOFEGBE()
	{
		return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + NNFFJEPLMEH_OHJECOFEGBE_OFFSET))(this);
	}

	::UnityEngine::Vector3 GEILFEOFPDG()
	{
		return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + NNFFJEPLMEH_GEILFEOFPDG_OFFSET))(this);
	}

	::UnityEngine::Vector3 FAJLNNBEMEJ()
	{
		return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + NNFFJEPLMEH_FAJLNNBEMEJ_OFFSET))(this);
	}
};
