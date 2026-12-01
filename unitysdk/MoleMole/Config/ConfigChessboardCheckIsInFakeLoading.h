#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Config/ConfigUIBaseActionNode.h"

class GJACGENHMPJ;

#define MOLEMOLE_CONFIG_CONFIGCHESSBOARDCHECKISINFAKELOADING_GETUIANIMATIONNODE_OFFSET UNITYSDK_OFFSET(0x1D4D2160)
#define MOLEMOLE_CONFIG_CONFIGCHESSBOARDCHECKISINFAKELOADING__CTOR_OFFSET UNITYSDK_OFFSET(0x1D4D2220)

namespace MoleMole::Config
{
	inline static constexpr unsigned int ConfigChessboardCheckIsInFakeLoading_TypeDefinitionIndex = 41361;

	class ConfigChessboardCheckIsInFakeLoading : public ::MoleMole::Config::ConfigUIBaseActionNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGCHESSBOARDCHECKISINFAKELOADING__CTOR_OFFSET))(this);
		}

		::GJACGENHMPJ* GetUIAnimationNode()
		{
			return ((::GJACGENHMPJ*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGCHESSBOARDCHECKISINFAKELOADING_GETUIANIMATIONNODE_OFFSET))(this);
		}
	};
}
