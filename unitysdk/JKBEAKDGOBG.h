#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Action_1; }
namespace UnityEngine { class Transform; }

#define JKBEAKDGOBG_CANACCEPTDROP_OFFSET UNITYSDK_OFFSET(0x1791D4F0)
#define JKBEAKDGOBG_ONDROP_OFFSET UNITYSDK_OFFSET(0x1791D540)
#define JKBEAKDGOBG__CTOR_OFFSET UNITYSDK_OFFSET(0x1791D4E0)

inline static constexpr unsigned int JKBEAKDGOBG_TypeDefinitionIndex = 94956;

class JKBEAKDGOBG : public ::System::Object
{
public:
	::System::Action_1<::System::Int32>* DHGJHFGMFGM; // 0x10
	::System::Int32 IABGHDGIALA; // 0x18

	::System::Void _ctor(::System::Int32 CHLPBOFHPII, ::System::Action_1<::System::Int32>* LMKBFNKALNO)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Action_1<::System::Int32>*))((::PBYTE)hIl2Cpp + JKBEAKDGOBG__CTOR_OFFSET))(this, CHLPBOFHPII, LMKBFNKALNO);
	}

	::System::Boolean CanAcceptDrop(::System::Object* KBPOJHFLICI)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + JKBEAKDGOBG_CANACCEPTDROP_OFFSET))(this, KBPOJHFLICI);
	}

	::System::Void OnDrop(::System::Object* KBPOJHFLICI, ::UnityEngine::Transform* PFNIGGGODMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Object*, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + JKBEAKDGOBG_ONDROP_OFFSET))(this, KBPOJHFLICI, PFNIGGGODMN);
	}
};
