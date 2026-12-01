#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Config/ConfigUIBaseActionNode.h"

class GJACGENHMPJ;
namespace System { class String; }

#define MOLEMOLE_CONFIG_CONFIGCGCUSTOMGLOBALANIMATIONNODE_GETUIANIMATIONNODE_OFFSET UNITYSDK_OFFSET(0x1D880940)
#define MOLEMOLE_CONFIG_CONFIGCGCUSTOMGLOBALANIMATIONNODE__CTOR_OFFSET UNITYSDK_OFFSET(0x1D8809B0)

namespace MoleMole::Config
{
	inline static constexpr unsigned int ConfigCGCustomGlobalAnimationNode_TypeDefinitionIndex = 51931;

	class ConfigCGCustomGlobalAnimationNode : public ::MoleMole::Config::ConfigUIBaseActionNode
	{
	public:
		::System::String* Duration; // 0x18
		::System::String* Curve; // 0x20
		::System::String* MonoCGCustomGlobalAnimationGo; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGCGCUSTOMGLOBALANIMATIONNODE__CTOR_OFFSET))(this);
		}

		::GJACGENHMPJ* GetUIAnimationNode()
		{
			return ((::GJACGENHMPJ*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGCGCUSTOMGLOBALANIMATIONNODE_GETUIANIMATIONNODE_OFFSET))(this);
		}
	};
}
