#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Config/ConfigUIBaseActionNode.h"

class GJACGENHMPJ;
namespace System { class String; }

#define MOLEMOLE_CONFIG_CONFIGMATALPHANODE_GETUIANIMATIONNODE_OFFSET UNITYSDK_OFFSET(0x1B8CC010)
#define MOLEMOLE_CONFIG_CONFIGMATALPHANODE__CTOR_OFFSET UNITYSDK_OFFSET(0x1B8CC080)

namespace MoleMole::Config
{
	inline static constexpr unsigned int ConfigMatAlphaNode_TypeDefinitionIndex = 85670;

	class ConfigMatAlphaNode : public ::MoleMole::Config::ConfigUIBaseActionNode
	{
	public:
		::System::String* TargetMats; // 0x18
		::System::String* MatProperty; // 0x20
		::System::Single TargetValue; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGMATALPHANODE__CTOR_OFFSET))(this);
		}

		::GJACGENHMPJ* GetUIAnimationNode()
		{
			return ((::GJACGENHMPJ*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGMATALPHANODE_GETUIANIMATIONNODE_OFFSET))(this);
		}
	};
}
