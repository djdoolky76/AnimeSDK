#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace System { class Object; }

#define BRGDEBUGFLAGS_APPLYALL_OFFSET UNITYSDK_OFFSET(0x8D8D710)
#define BRGDEBUGFLAGS_ONENABLE_OFFSET UNITYSDK_OFFSET(0x8D8D820)
#define BRGDEBUGFLAGS_READALL_OFFSET UNITYSDK_OFFSET(0x8D8D8D0)
#define BRGDEBUGFLAGS__CTOR_OFFSET UNITYSDK_OFFSET(0x8D8DA00)

inline static constexpr unsigned int BRGDebugFlags_TypeDefinitionIndex = 21240;

class BRGDebugFlags : public ::UnityEngine::MonoBehaviour
{
public:
	::Il2CppArray<::System::Object*>* _flags; // 0x20
	::System::Boolean _applyOnEnable; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BRGDEBUGFLAGS__CTOR_OFFSET))(this);
	}

	::System::Void ApplyAll()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BRGDEBUGFLAGS_APPLYALL_OFFSET))(this);
	}

	::System::Void OnEnable()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BRGDEBUGFLAGS_ONENABLE_OFFSET))(this);
	}

	::System::Void ReadAll()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BRGDEBUGFLAGS_READALL_OFFSET))(this);
	}
};
