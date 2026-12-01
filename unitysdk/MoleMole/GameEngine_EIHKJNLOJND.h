#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define MOLEMOLE_GAMEENGINE_EIHKJNLOJND_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x1C2EB180)
#define MOLEMOLE_GAMEENGINE_EIHKJNLOJND_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_OBJECT__GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x1C2EB220)
#define MOLEMOLE_GAMEENGINE_EIHKJNLOJND_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x1C2EB280)
#define MOLEMOLE_GAMEENGINE_EIHKJNLOJND_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0x1C2EB230)
#define MOLEMOLE_GAMEENGINE_EIHKJNLOJND_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1C2EB170)
#define MOLEMOLE_GAMEENGINE_EIHKJNLOJND__CTOR_OFFSET UNITYSDK_OFFSET(0x1C2EB160)

namespace MoleMole
{
	inline static constexpr unsigned int GameEngine_EIHKJNLOJND_TypeDefinitionIndex = 86917;

	class GameEngine_EIHKJNLOJND : public ::System::Object
	{
	public:
		::System::Object* JDGPOCBBICN; // 0x10
		::System::Int32 MKKFGKAKCJO; // 0x18

		::System::Void _ctor(::System::Int32 MKKFGKAKCJO)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_GAMEENGINE_EIHKJNLOJND__CTOR_OFFSET))(this, MKKFGKAKCJO);
		}

		::System::Void System_IDisposable_Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_GAMEENGINE_EIHKJNLOJND_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET))(this);
		}

		::System::Boolean MoveNext()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_GAMEENGINE_EIHKJNLOJND_MOVENEXT_OFFSET))(this);
		}

		::System::Object* System_Collections_Generic_IEnumerator_System_Object__get_Current()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_GAMEENGINE_EIHKJNLOJND_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_OBJECT__GET_CURRENT_OFFSET))(this);
		}

		::System::Void System_Collections_IEnumerator_Reset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_GAMEENGINE_EIHKJNLOJND_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET))(this);
		}

		::System::Object* System_Collections_IEnumerator_get_Current()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_GAMEENGINE_EIHKJNLOJND_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET))(this);
		}
	};
}
