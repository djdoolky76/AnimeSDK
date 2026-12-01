#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Cinemachine { class CinemachineBrain; }
namespace UnityEngine { class Camera; }

#define MOLEMOLE_UIBANBOONETSYSTEM3DMODELCONTROLLER___C__DISPLAYCLASS31_0__CTOR_OFFSET UNITYSDK_OFFSET(0x1BD788F0)
#define MOLEMOLE_UIBANBOONETSYSTEM3DMODELCONTROLLER___C__DISPLAYCLASS31_0__ONSTARTTIMELINESTART_B__0_OFFSET UNITYSDK_OFFSET(0x1BD78900)

namespace MoleMole
{
	inline static constexpr unsigned int UIBanbooNetSystem3DModelController___c__DisplayClass31_0_TypeDefinitionIndex = 65267;

	class UIBanbooNetSystem3DModelController___c__DisplayClass31_0 : public ::System::Object
	{
	public:
		::Cinemachine::CinemachineBrain* timelineBrain; // 0x10
		::UnityEngine::Camera* timelineCamera; // 0x18
		::System::Boolean cameraEnabled; // 0x20
		::System::Boolean brainEnabled; // 0x21

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBANBOONETSYSTEM3DMODELCONTROLLER___C__DISPLAYCLASS31_0__CTOR_OFFSET))(this);
		}

		::System::Void _OnStartTimeLineStart_b__0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBANBOONETSYSTEM3DMODELCONTROLLER___C__DISPLAYCLASS31_0__ONSTARTTIMELINESTART_B__0_OFFSET))(this);
		}
	};
}
