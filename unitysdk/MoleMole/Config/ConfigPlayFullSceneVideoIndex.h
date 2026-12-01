#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Config/ConfigUIBaseActionNode.h"

class GJACGENHMPJ;

#define MOLEMOLE_CONFIG_CONFIGPLAYFULLSCENEVIDEOINDEX_GETUIANIMATIONNODE_OFFSET UNITYSDK_OFFSET(0x1CC325B0)
#define MOLEMOLE_CONFIG_CONFIGPLAYFULLSCENEVIDEOINDEX__CTOR_OFFSET UNITYSDK_OFFSET(0x1CC32670)

namespace MoleMole::Config
{
	inline static constexpr unsigned int ConfigPlayFullSceneVideoIndex_TypeDefinitionIndex = 41803;

	class ConfigPlayFullSceneVideoIndex : public ::MoleMole::Config::ConfigUIBaseActionNode
	{
	public:
		::System::Int32 index; // 0x18
		::System::Boolean autoPlay; // 0x1C
		::System::Boolean waitForFinish; // 0x1D

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGPLAYFULLSCENEVIDEOINDEX__CTOR_OFFSET))(this);
		}

		::GJACGENHMPJ* GetUIAnimationNode()
		{
			return ((::GJACGENHMPJ*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGPLAYFULLSCENEVIDEOINDEX_GETUIANIMATIONNODE_OFFSET))(this);
		}
	};
}
