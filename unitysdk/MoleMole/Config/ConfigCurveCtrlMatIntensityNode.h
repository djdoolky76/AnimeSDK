#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Config/ConfigCurveCtrlBaseNode.h"

class GJACGENHMPJ;
namespace System { class String; }

#define MOLEMOLE_CONFIG_CONFIGCURVECTRLMATINTENSITYNODE_GETUIANIMATIONNODE_OFFSET UNITYSDK_OFFSET(0x1BE9BAE0)
#define MOLEMOLE_CONFIG_CONFIGCURVECTRLMATINTENSITYNODE__CTOR_OFFSET UNITYSDK_OFFSET(0x1BE9BB50)

namespace MoleMole::Config
{
	inline static constexpr unsigned int ConfigCurveCtrlMatIntensityNode_TypeDefinitionIndex = 42392;

	class ConfigCurveCtrlMatIntensityNode : public ::MoleMole::Config::ConfigCurveCtrlBaseNode
	{
	public:
		::System::String* MatProperty; // 0x48
		::System::String* TargetColor; // 0x50
		::System::String* TargetMats; // 0x58

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGCURVECTRLMATINTENSITYNODE__CTOR_OFFSET))(this);
		}

		::GJACGENHMPJ* GetUIAnimationNode()
		{
			return ((::GJACGENHMPJ*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGCURVECTRLMATINTENSITYNODE_GETUIANIMATIONNODE_OFFSET))(this);
		}
	};
}
