#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/ScriptableObject.h"

class LookDevEnviroConfig;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define LOOKDEVENVIROSETTING__CTOR_OFFSET UNITYSDK_OFFSET(0xB30FE20)

inline static constexpr unsigned int LookDevEnviroSetting_TypeDefinitionIndex = 7119;

class LookDevEnviroSetting : public ::UnityEngine::ScriptableObject
{
public:
	::System::Collections::Generic::List_1<::LookDevEnviroConfig*>* configs; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LOOKDEVENVIROSETTING__CTOR_OFFSET))(this);
	}
};
