#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/ScriptableObject.h"

class IKConfig;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG { class HandState; }

#define IKCONFIGSCRIPTABLE_GETSTATE_OFFSET UNITYSDK_OFFSET(0xA3DEA80)
#define IKCONFIGSCRIPTABLE__CTOR_OFFSET UNITYSDK_OFFSET(0xA3DE9B0)

inline static constexpr unsigned int IKConfigScriptable_TypeDefinitionIndex = 24783;

class IKConfigScriptable : public ::UnityEngine::ScriptableObject
{
public:
	::System::Collections::Generic::List_1<::IKConfig*>* configs; // 0x18
	::System::Collections::Generic::List_1<::miHoYo::HYG::HandState*>* handstates; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IKCONFIGSCRIPTABLE__CTOR_OFFSET))(this);
	}

	::miHoYo::HYG::HandState* GetState(::System::String* E72BDBB74FF9E4A2)
	{
		return ((::miHoYo::HYG::HandState*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + IKCONFIGSCRIPTABLE_GETSTATE_OFFSET))(this, E72BDBB74FF9E4A2);
	}
};
