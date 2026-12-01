#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EFMNFHEMMBN.h"
#include "unitysdk/System/Object.h"

class MBEKFGIFPNB;

#define MBEKFGIFPNB_LCKDPCICDEE_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x14F41B10)
#define MBEKFGIFPNB_LCKDPCICDEE_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_SINGLE__GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x14F41E50)
#define MBEKFGIFPNB_LCKDPCICDEE_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x14F41EB0)
#define MBEKFGIFPNB_LCKDPCICDEE_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0x14F41E60)
#define MBEKFGIFPNB_LCKDPCICDEE_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x14F41B00)
#define MBEKFGIFPNB_LCKDPCICDEE__CTOR_OFFSET UNITYSDK_OFFSET(0x14F41AF0)

inline static constexpr unsigned int MBEKFGIFPNB_LCKDPCICDEE_TypeDefinitionIndex = 43406;

class MBEKFGIFPNB_LCKDPCICDEE : public ::System::Object
{
public:
	::MBEKFGIFPNB* FNBOEMNMCMG; // 0x10
	::EFMNFHEMMBN AADBGMDGJPB; // 0x18
	::System::Boolean MAACHALKJPJ; // 0x40
	::System::Boolean NJGLAAHLAOA; // 0x41
	::System::Byte _padding0[0x2];
	::System::Int32 MKKFGKAKCJO; // 0x44
	::System::Single JDGPOCBBICN; // 0x48

	::System::Void _ctor(::System::Int32 MKKFGKAKCJO)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MBEKFGIFPNB_LCKDPCICDEE__CTOR_OFFSET))(this, MKKFGKAKCJO);
	}

	::System::Void System_IDisposable_Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MBEKFGIFPNB_LCKDPCICDEE_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET))(this);
	}

	::System::Boolean MoveNext()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MBEKFGIFPNB_LCKDPCICDEE_MOVENEXT_OFFSET))(this);
	}

	::System::Single System_Collections_Generic_IEnumerator_System_Single__get_Current()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MBEKFGIFPNB_LCKDPCICDEE_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_SINGLE__GET_CURRENT_OFFSET))(this);
	}

	::System::Void System_Collections_IEnumerator_Reset()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MBEKFGIFPNB_LCKDPCICDEE_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET))(this);
	}

	::System::Object* System_Collections_IEnumerator_get_Current()
	{
		return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + MBEKFGIFPNB_LCKDPCICDEE_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET))(this);
	}
};
