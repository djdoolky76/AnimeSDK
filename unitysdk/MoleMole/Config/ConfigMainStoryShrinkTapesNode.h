#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Config/ConfigUIBaseActionNode.h"

class GJACGENHMPJ;
namespace UnityEngine { class AnimationCurve; }

#define MOLEMOLE_CONFIG_CONFIGMAINSTORYSHRINKTAPESNODE_GETUIANIMATIONNODE_OFFSET UNITYSDK_OFFSET(0x125B8CC0)
#define MOLEMOLE_CONFIG_CONFIGMAINSTORYSHRINKTAPESNODE__CTOR_OFFSET UNITYSDK_OFFSET(0x125B8D30)

namespace MoleMole::Config
{
	inline static constexpr unsigned int ConfigMainStoryShrinkTapesNode_TypeDefinitionIndex = 46843;

	class ConfigMainStoryShrinkTapesNode : public ::MoleMole::Config::ConfigUIBaseActionNode
	{
	public:
		::UnityEngine::AnimationCurve* Curve; // 0x18
		::System::Single DuraionOffset; // 0x20
		::System::Single Duration; // 0x24

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGMAINSTORYSHRINKTAPESNODE__CTOR_OFFSET))(this);
		}

		::GJACGENHMPJ* GetUIAnimationNode()
		{
			return ((::GJACGENHMPJ*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGMAINSTORYSHRINKTAPESNODE_GETUIANIMATIONNODE_OFFSET))(this);
		}
	};
}
