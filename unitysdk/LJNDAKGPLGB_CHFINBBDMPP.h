#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define LJNDAKGPLGB_CHFINBBDMPP_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x1681D9F0)
#define LJNDAKGPLGB_CHFINBBDMPP_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_OBJECT__GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x1681DBD0)
#define LJNDAKGPLGB_CHFINBBDMPP_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x1681DC30)
#define LJNDAKGPLGB_CHFINBBDMPP_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0x1681DBE0)
#define LJNDAKGPLGB_CHFINBBDMPP_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1681D9E0)
#define LJNDAKGPLGB_CHFINBBDMPP__CTOR_OFFSET UNITYSDK_OFFSET(0x1681D9D0)

inline static constexpr unsigned int LJNDAKGPLGB_CHFINBBDMPP_TypeDefinitionIndex = 75829;

class LJNDAKGPLGB_CHFINBBDMPP : public ::System::Object
{
public:
	::System::Object* JDGPOCBBICN; // 0x10
	::System::Single IBCEEMDGFKL; // 0x18
	::System::Int32 MKKFGKAKCJO; // 0x1C

	::System::Void _ctor(::System::Int32 MKKFGKAKCJO)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + LJNDAKGPLGB_CHFINBBDMPP__CTOR_OFFSET))(this, MKKFGKAKCJO);
	}

	::System::Void System_IDisposable_Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LJNDAKGPLGB_CHFINBBDMPP_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET))(this);
	}

	::System::Boolean MoveNext()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LJNDAKGPLGB_CHFINBBDMPP_MOVENEXT_OFFSET))(this);
	}

	::System::Object* System_Collections_Generic_IEnumerator_System_Object__get_Current()
	{
		return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + LJNDAKGPLGB_CHFINBBDMPP_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_OBJECT__GET_CURRENT_OFFSET))(this);
	}

	::System::Void System_Collections_IEnumerator_Reset()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LJNDAKGPLGB_CHFINBBDMPP_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET))(this);
	}

	::System::Object* System_Collections_IEnumerator_get_Current()
	{
		return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + LJNDAKGPLGB_CHFINBBDMPP_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET))(this);
	}
};
