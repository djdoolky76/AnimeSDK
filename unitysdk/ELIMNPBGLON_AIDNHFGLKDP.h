#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Color.h"

class ELIMNPBGLON;
namespace System { class Action; }

#define ELIMNPBGLON_AIDNHFGLKDP_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x14468850)
#define ELIMNPBGLON_AIDNHFGLKDP_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_SINGLE__GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x144689C0)
#define ELIMNPBGLON_AIDNHFGLKDP_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x14468A20)
#define ELIMNPBGLON_AIDNHFGLKDP_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0x144689D0)
#define ELIMNPBGLON_AIDNHFGLKDP_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x14468840)
#define ELIMNPBGLON_AIDNHFGLKDP__CTOR_OFFSET UNITYSDK_OFFSET(0x14468830)

inline static constexpr unsigned int ELIMNPBGLON_AIDNHFGLKDP_TypeDefinitionIndex = 70181;

class ELIMNPBGLON_AIDNHFGLKDP : public ::System::Object
{
public:
	::System::Action* ODLOLNKMBLE; // 0x10
	::ELIMNPBGLON* FNBOEMNMCMG; // 0x18
	::UnityEngine::Color NMKJJMGOIFG; // 0x20
	::System::Int32 MKKFGKAKCJO; // 0x30
	::System::Single JDGPOCBBICN; // 0x34
	::System::Single AKJAKIMBDEF; // 0x38
	::System::Single HNADDAHLIFJ; // 0x3C
	::UnityEngine::Color LCEKAEMCJAJ; // 0x40

	::System::Void _ctor(::System::Int32 MKKFGKAKCJO)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + ELIMNPBGLON_AIDNHFGLKDP__CTOR_OFFSET))(this, MKKFGKAKCJO);
	}

	::System::Void System_IDisposable_Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ELIMNPBGLON_AIDNHFGLKDP_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET))(this);
	}

	::System::Boolean MoveNext()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + ELIMNPBGLON_AIDNHFGLKDP_MOVENEXT_OFFSET))(this);
	}

	::System::Single System_Collections_Generic_IEnumerator_System_Single__get_Current()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + ELIMNPBGLON_AIDNHFGLKDP_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_SINGLE__GET_CURRENT_OFFSET))(this);
	}

	::System::Void System_Collections_IEnumerator_Reset()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ELIMNPBGLON_AIDNHFGLKDP_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET))(this);
	}

	::System::Object* System_Collections_IEnumerator_get_Current()
	{
		return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + ELIMNPBGLON_AIDNHFGLKDP_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET))(this);
	}
};
