#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine { class AsyncOperation; }

#define OIONIKHIAAL_NLMLEKKEPOJ_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x148B2660)
#define OIONIKHIAAL_NLMLEKKEPOJ_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_OBJECT__GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x148B26B0)
#define OIONIKHIAAL_NLMLEKKEPOJ_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x148B2710)
#define OIONIKHIAAL_NLMLEKKEPOJ_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0x148B26C0)
#define OIONIKHIAAL_NLMLEKKEPOJ_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x148B2650)
#define OIONIKHIAAL_NLMLEKKEPOJ__CTOR_OFFSET UNITYSDK_OFFSET(0x148B2570)

inline static constexpr unsigned int OIONIKHIAAL_NLMLEKKEPOJ_TypeDefinitionIndex = 67825;

class OIONIKHIAAL_NLMLEKKEPOJ : public ::System::Object
{
public:
	::System::Object* JDGPOCBBICN; // 0x10
	::UnityEngine::AsyncOperation* AMCDNEGFLCJ; // 0x18
	::System::Int32 MKKFGKAKCJO; // 0x20

	::System::Void _ctor(::System::Int32 MKKFGKAKCJO)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + OIONIKHIAAL_NLMLEKKEPOJ__CTOR_OFFSET))(this, MKKFGKAKCJO);
	}

	::System::Void System_IDisposable_Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OIONIKHIAAL_NLMLEKKEPOJ_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET))(this);
	}

	::System::Boolean MoveNext()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + OIONIKHIAAL_NLMLEKKEPOJ_MOVENEXT_OFFSET))(this);
	}

	::System::Object* System_Collections_Generic_IEnumerator_System_Object__get_Current()
	{
		return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + OIONIKHIAAL_NLMLEKKEPOJ_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_OBJECT__GET_CURRENT_OFFSET))(this);
	}

	::System::Void System_Collections_IEnumerator_Reset()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OIONIKHIAAL_NLMLEKKEPOJ_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET))(this);
	}

	::System::Object* System_Collections_IEnumerator_get_Current()
	{
		return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + OIONIKHIAAL_NLMLEKKEPOJ_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET))(this);
	}
};
