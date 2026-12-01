#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class NBCLKPEBNFF;

#define GKPGPGJLBKC_JABONDEMILO_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x151FB510)
#define GKPGPGJLBKC_JABONDEMILO_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_SINGLE__GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x151FB9D0)
#define GKPGPGJLBKC_JABONDEMILO_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x151FBA30)
#define GKPGPGJLBKC_JABONDEMILO_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0x151FB9E0)
#define GKPGPGJLBKC_JABONDEMILO_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x151FB500)
#define GKPGPGJLBKC_JABONDEMILO__CTOR_OFFSET UNITYSDK_OFFSET(0x151FB4F0)

inline static constexpr unsigned int GKPGPGJLBKC_JABONDEMILO_TypeDefinitionIndex = 79903;

class GKPGPGJLBKC_JABONDEMILO : public ::System::Object
{
public:
	::NBCLKPEBNFF* OKEJPJMNKMN; // 0x10
	::System::Boolean GBKFBFNDLCL; // 0x18
	::System::Byte _padding0[0x3];
	::System::Single JDGPOCBBICN; // 0x1C
	::System::Int32 MKKFGKAKCJO; // 0x20
	::System::Single FJBCEINBDCA; // 0x24
	::System::Single OBCPPMBGFAP; // 0x28
	::System::Single IDPEPLIBIOK; // 0x2C
	::System::Single CEBAFJPGIOE; // 0x30
	::System::Single BPPIKJODLGH; // 0x34

	::System::Void _ctor(::System::Int32 MKKFGKAKCJO)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + GKPGPGJLBKC_JABONDEMILO__CTOR_OFFSET))(this, MKKFGKAKCJO);
	}

	::System::Void System_IDisposable_Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GKPGPGJLBKC_JABONDEMILO_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET))(this);
	}

	::System::Boolean MoveNext()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + GKPGPGJLBKC_JABONDEMILO_MOVENEXT_OFFSET))(this);
	}

	::System::Single System_Collections_Generic_IEnumerator_System_Single__get_Current()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + GKPGPGJLBKC_JABONDEMILO_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_SINGLE__GET_CURRENT_OFFSET))(this);
	}

	::System::Void System_Collections_IEnumerator_Reset()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GKPGPGJLBKC_JABONDEMILO_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET))(this);
	}

	::System::Object* System_Collections_IEnumerator_get_Current()
	{
		return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + GKPGPGJLBKC_JABONDEMILO_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET))(this);
	}
};
