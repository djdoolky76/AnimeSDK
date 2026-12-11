#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class F3FCBEB4D28D7A93_FCDBB88848A3F037;
namespace UnityEngine { class GameObject; }

#define F3FCBEB4D28D7A93_EA330F4D5275814F_BB344933A7197307_OFFSET UNITYSDK_OFFSET(0xD4D9100)
#define F3FCBEB4D28D7A93_EA330F4D5275814F__CTOR_OFFSET UNITYSDK_OFFSET(0xD4D7FB0)

inline static constexpr unsigned int F3FCBEB4D28D7A93_EA330F4D5275814F_TypeDefinitionIndex = 18807;

class F3FCBEB4D28D7A93_EA330F4D5275814F : public ::System::Object
{
public:
	::F3FCBEB4D28D7A93_FCDBB88848A3F037* E9A0623BF57EBCD1; // 0x10
	::System::UInt32 FC9F89415F14572F; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F3FCBEB4D28D7A93_EA330F4D5275814F__CTOR_OFFSET))(this);
	}

	::System::Void BB344933A7197307(::System::Boolean F6CC9D0FD35D7C9E, ::UnityEngine::GameObject* E6305A864FEE47A4)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + F3FCBEB4D28D7A93_EA330F4D5275814F_BB344933A7197307_OFFSET))(this, F6CC9D0FD35D7C9E, E6305A864FEE47A4);
	}
};
