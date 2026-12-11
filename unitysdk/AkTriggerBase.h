#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

class AkTriggerBase_F4073BC2CE1D4679;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define AKTRIGGERBASE_GETALLDERIVEDTYPES_OFFSET UNITYSDK_OFFSET(0x61829E0)
#define AKTRIGGERBASE__CTOR_OFFSET UNITYSDK_OFFSET(0x617C500)

inline static constexpr unsigned int AkTriggerBase_TypeDefinitionIndex = 60274;

class AkTriggerBase : public ::UnityEngine::MonoBehaviour
{
public:
	::AkTriggerBase_F4073BC2CE1D4679* triggerDelegate; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AKTRIGGERBASE__CTOR_OFFSET))(this);
	}

	static ::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::String*>* GetAllDerivedTypes()
	{
		return ((::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::String*>*(*)())((::PBYTE)hIl2Cpp + AKTRIGGERBASE_GETALLDERIVEDTYPES_OFFSET))();
	}
};
