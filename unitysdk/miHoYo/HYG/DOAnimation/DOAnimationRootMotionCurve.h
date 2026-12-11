#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace UnityEngine { class AnimationCurve; }

#define MIHOYO_HYG_DOANIMATION_DOANIMATIONROOTMOTIONCURVE_EVALUATEROOTPOSITION_OFFSET UNITYSDK_OFFSET(0xAB4EE10)
#define MIHOYO_HYG_DOANIMATION_DOANIMATIONROOTMOTIONCURVE_EVALUATEROOTROTATION_OFFSET UNITYSDK_OFFSET(0xAB4F080)
#define MIHOYO_HYG_DOANIMATION_DOANIMATIONROOTMOTIONCURVE_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xAB4F3B0)
#define MIHOYO_HYG_DOANIMATION_DOANIMATIONROOTMOTIONCURVE__CTOR_OFFSET UNITYSDK_OFFSET(0xAB4F050)

namespace miHoYo::HYG::DOAnimation
{
	inline static constexpr unsigned int DOAnimationRootMotionCurve_TypeDefinitionIndex = 4248;

	class DOAnimationRootMotionCurve : public ::System::Object
	{
	public:
		::Il2CppArray<::UnityEngine::AnimationCurve*>* curves; // 0x10
		::System::Boolean isMirror; // 0x18
		::System::Boolean forceRot; // 0x19
		::System::Boolean isLoop; // 0x1A
		::System::Byte _padding0[0x1];
		::System::Single length; // 0x1C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOANIMATIONROOTMOTIONCURVE__CTOR_OFFSET))(this);
		}

		::UnityEngine::Vector3 EvaluateRootPosition(::System::Single FD9688540EE13DA6)
		{
			return ((::UnityEngine::Vector3(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOANIMATIONROOTMOTIONCURVE_EVALUATEROOTPOSITION_OFFSET))(this, FD9688540EE13DA6);
		}

		::UnityEngine::Quaternion EvaluateRootRotation(::System::Single FD9688540EE13DA6)
		{
			return ((::UnityEngine::Quaternion(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOANIMATIONROOTMOTIONCURVE_EVALUATEROOTROTATION_OFFSET))(this, FD9688540EE13DA6);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOANIMATIONROOTMOTIONCURVE_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
