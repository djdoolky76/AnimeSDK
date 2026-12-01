#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Config/ConfigUIBaseFunctionNode.h"

namespace MoleMole::Config { class ConfigUIBaseActionNode; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MOLEMOLE_CONFIG_CONFIGUIANIMATIONFUNCTIONNODE__CTOR_OFFSET UNITYSDK_OFFSET(0x1C284130)

namespace MoleMole::Config
{
	inline static constexpr unsigned int ConfigUIAnimationFunctionNode_TypeDefinitionIndex = 96853;

	class ConfigUIAnimationFunctionNode : public ::MoleMole::Config::ConfigUIBaseFunctionNode
	{
	public:
		::MoleMole::Config::ConfigUIBaseActionNode* ConfigAnimationNode; // 0x18
		::System::Collections::Generic::List_1<::System::Int32>* InputIndexList; // 0x20
		::System::Collections::Generic::List_1<::System::Int32>* OutputIndexList; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGUIANIMATIONFUNCTIONNODE__CTOR_OFFSET))(this);
		}
	};
}
