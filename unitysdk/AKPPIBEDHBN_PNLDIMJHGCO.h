#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define AKPPIBEDHBN_PNLDIMJHGCO_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x13825A90)
#define AKPPIBEDHBN_PNLDIMJHGCO_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_OBJECT__GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x13825B70)
#define AKPPIBEDHBN_PNLDIMJHGCO_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x13825BD0)
#define AKPPIBEDHBN_PNLDIMJHGCO_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0x13825B80)
#define AKPPIBEDHBN_PNLDIMJHGCO_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x13825A80)
#define AKPPIBEDHBN_PNLDIMJHGCO__CTOR_OFFSET UNITYSDK_OFFSET(0x13825A70)

inline static constexpr unsigned int AKPPIBEDHBN_PNLDIMJHGCO_TypeDefinitionIndex = 84963;

class AKPPIBEDHBN_PNLDIMJHGCO : public ::System::Object
{
public:
	::System::Object* JDGPOCBBICN; // 0x10
	::System::Int32 MKKFGKAKCJO; // 0x18

	::System::Void _ctor(::System::Int32 MKKFGKAKCJO)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + AKPPIBEDHBN_PNLDIMJHGCO__CTOR_OFFSET))(this, MKKFGKAKCJO);
	}

	::System::Void System_IDisposable_Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AKPPIBEDHBN_PNLDIMJHGCO_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET))(this);
	}

	::System::Boolean MoveNext()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AKPPIBEDHBN_PNLDIMJHGCO_MOVENEXT_OFFSET))(this);
	}

	::System::Object* System_Collections_Generic_IEnumerator_System_Object__get_Current()
	{
		return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + AKPPIBEDHBN_PNLDIMJHGCO_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_OBJECT__GET_CURRENT_OFFSET))(this);
	}

	::System::Void System_Collections_IEnumerator_Reset()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AKPPIBEDHBN_PNLDIMJHGCO_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET))(this);
	}

	::System::Object* System_Collections_IEnumerator_get_Current()
	{
		return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + AKPPIBEDHBN_PNLDIMJHGCO_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET))(this);
	}
};
