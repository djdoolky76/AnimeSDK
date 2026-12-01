#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine { class WaitForSeconds; }

#define OIONIKHIAAL_EFFIMNPBIFI_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x14D2A960)
#define OIONIKHIAAL_EFFIMNPBIFI_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_OBJECT__GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x14D2AAD0)
#define OIONIKHIAAL_EFFIMNPBIFI_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x14D2AB30)
#define OIONIKHIAAL_EFFIMNPBIFI_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0x14D2AAE0)
#define OIONIKHIAAL_EFFIMNPBIFI_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x14D2A950)
#define OIONIKHIAAL_EFFIMNPBIFI__CTOR_OFFSET UNITYSDK_OFFSET(0x14D2A940)

inline static constexpr unsigned int OIONIKHIAAL_EFFIMNPBIFI_TypeDefinitionIndex = 67827;

class OIONIKHIAAL_EFFIMNPBIFI : public ::System::Object
{
public:
	::UnityEngine::WaitForSeconds* IEPPEJBNOPC; // 0x10
	::System::Object* JDGPOCBBICN; // 0x18
	::System::Single KDMCIDLOBKM; // 0x20
	::System::Single DCAEJHFIDJM; // 0x24
	::System::Int32 MKKFGKAKCJO; // 0x28

	::System::Void _ctor(::System::Int32 MKKFGKAKCJO)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + OIONIKHIAAL_EFFIMNPBIFI__CTOR_OFFSET))(this, MKKFGKAKCJO);
	}

	::System::Void System_IDisposable_Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OIONIKHIAAL_EFFIMNPBIFI_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET))(this);
	}

	::System::Boolean MoveNext()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + OIONIKHIAAL_EFFIMNPBIFI_MOVENEXT_OFFSET))(this);
	}

	::System::Object* System_Collections_Generic_IEnumerator_System_Object__get_Current()
	{
		return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + OIONIKHIAAL_EFFIMNPBIFI_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_OBJECT__GET_CURRENT_OFFSET))(this);
	}

	::System::Void System_Collections_IEnumerator_Reset()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OIONIKHIAAL_EFFIMNPBIFI_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET))(this);
	}

	::System::Object* System_Collections_IEnumerator_get_Current()
	{
		return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + OIONIKHIAAL_EFFIMNPBIFI_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET))(this);
	}
};
