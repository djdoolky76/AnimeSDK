#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

class FINBKLLLFJO_KDHEKFMLAKA;
class JBFOBMLAIHI;
namespace MoleMole::Config { class DynamicInt; }
namespace MoleMole::Config { class DynamicString; }

#define MOLEMOLE_CONFIGLEVELCONDITIONDYNAMICWRAPPER_CREATE_OFFSET UNITYSDK_OFFSET(0x818C40)

namespace MoleMole
{
	inline static constexpr unsigned int ConfigLevelConditionDynamicWrapper_TypeDefinitionIndex = 67875;

	struct alignas(8) ConfigLevelConditionDynamicWrapper
	{
		// static const ::System::String* DynamicKeyConditionID; // 0x0
		// static const ::System::String* DynamicKeyConditionTemplate; // 0x0
		// static const ::System::String* DynamicKeyConditionScriptArgs; // 0x0
		::MoleMole::Config::DynamicInt* ConditionID; // 0x10
		::MoleMole::Config::DynamicInt* ConditionTemplate; // 0x18
		::MoleMole::Config::DynamicString* ConditionScriptArgs; // 0x20

		::FINBKLLLFJO_KDHEKFMLAKA* Create(::JBFOBMLAIHI* argMap)
		{
			return ((::FINBKLLLFJO_KDHEKFMLAKA*(*)(::PVOID, ::JBFOBMLAIHI*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIGLEVELCONDITIONDYNAMICWRAPPER_CREATE_OFFSET))(this, argMap);
		}
	};
}
