#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Config/ConfigUIBaseActionNode.h"

class GJACGENHMPJ;
namespace System { class Object; }
namespace System { class String; }

#define MOLEMOLE_CONFIG_CONFIGPREPAREFULLSCREENVIDEONODE_GETUIANIMATIONNODE_OFFSET UNITYSDK_OFFSET(0x1D4E4580)
#define MOLEMOLE_CONFIG_CONFIGPREPAREFULLSCREENVIDEONODE__CTOR_OFFSET UNITYSDK_OFFSET(0x1D4E45F0)

namespace MoleMole::Config
{
	inline static constexpr unsigned int ConfigPrepareFullScreenVideoNode_TypeDefinitionIndex = 41268;

	class ConfigPrepareFullScreenVideoNode : public ::MoleMole::Config::ConfigUIBaseActionNode
	{
	public:
		::Il2CppArray<::System::Object*>* PlayItems; // 0x18
		::System::String* VideoTag; // 0x20
		::System::Boolean IsSkipOnFastMode; // 0x28
		::System::Boolean WaitForPrepareFinish; // 0x29

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGPREPAREFULLSCREENVIDEONODE__CTOR_OFFSET))(this);
		}

		::GJACGENHMPJ* GetUIAnimationNode()
		{
			return ((::GJACGENHMPJ*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGPREPAREFULLSCREENVIDEONODE_GETUIANIMATIONNODE_OFFSET))(this);
		}
	};
}
