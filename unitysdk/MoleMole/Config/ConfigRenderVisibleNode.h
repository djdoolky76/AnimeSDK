#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Config/ConfigUIBaseActionNode.h"

class GJACGENHMPJ;
namespace System { class String; }

#define MOLEMOLE_CONFIG_CONFIGRENDERVISIBLENODE_GETUIANIMATIONNODE_OFFSET UNITYSDK_OFFSET(0x13668CD0)
#define MOLEMOLE_CONFIG_CONFIGRENDERVISIBLENODE__CTOR_OFFSET UNITYSDK_OFFSET(0x13668D40)

namespace MoleMole::Config
{
	inline static constexpr unsigned int ConfigRenderVisibleNode_TypeDefinitionIndex = 63450;

	class ConfigRenderVisibleNode : public ::MoleMole::Config::ConfigUIBaseActionNode
	{
	public:
		::System::String* Renderer; // 0x18
		::System::Boolean Visible; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGRENDERVISIBLENODE__CTOR_OFFSET))(this);
		}

		::GJACGENHMPJ* GetUIAnimationNode()
		{
			return ((::GJACGENHMPJ*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGRENDERVISIBLENODE_GETUIANIMATIONNODE_OFFSET))(this);
		}
	};
}
