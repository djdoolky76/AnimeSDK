#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Config/ConfigUIBaseActionNode.h"

class GJACGENHMPJ;
namespace MoleMole::Config { class AnimationCurveUISpecialNum; }
namespace MoleMole::Config { class FloatUISpecialNum; }

#define MOLEMOLE_CONFIG_CONFIGCHESSBOARDCAMERATELEPORTCENTERNODE_GETUIANIMATIONNODE_OFFSET UNITYSDK_OFFSET(0x1D1C89B0)
#define MOLEMOLE_CONFIG_CONFIGCHESSBOARDCAMERATELEPORTCENTERNODE__CTOR_OFFSET UNITYSDK_OFFSET(0x1D1C8A70)

namespace MoleMole::Config
{
	inline static constexpr unsigned int ConfigChessboardCameraTeleportCenterNode_TypeDefinitionIndex = 53898;

	class ConfigChessboardCameraTeleportCenterNode : public ::MoleMole::Config::ConfigUIBaseActionNode
	{
	public:
		::MoleMole::Config::FloatUISpecialNum* MoveToCenterDuration; // 0x18
		::MoleMole::Config::AnimationCurveUISpecialNum* MoveToCenterCurve; // 0x20
		::System::Boolean IgnoreIfTargetInFocusRange; // 0x28
		::System::Boolean UseCustomZ; // 0x29

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGCHESSBOARDCAMERATELEPORTCENTERNODE__CTOR_OFFSET))(this);
		}

		::GJACGENHMPJ* GetUIAnimationNode()
		{
			return ((::GJACGENHMPJ*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGCHESSBOARDCAMERATELEPORTCENTERNODE_GETUIANIMATIONNODE_OFFSET))(this);
		}
	};
}
