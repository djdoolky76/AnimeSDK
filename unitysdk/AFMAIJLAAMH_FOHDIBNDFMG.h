#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }

#define AFMAIJLAAMH_FOHDIBNDFMG_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x164FD930)
#define AFMAIJLAAMH_FOHDIBNDFMG_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_SINGLE__GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x164FD9E0)
#define AFMAIJLAAMH_FOHDIBNDFMG_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x164FDA40)
#define AFMAIJLAAMH_FOHDIBNDFMG_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0x164FD9F0)
#define AFMAIJLAAMH_FOHDIBNDFMG_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x164FD920)
#define AFMAIJLAAMH_FOHDIBNDFMG__CTOR_OFFSET UNITYSDK_OFFSET(0x164FD910)

inline static constexpr unsigned int AFMAIJLAAMH_FOHDIBNDFMG_TypeDefinitionIndex = 44838;

class AFMAIJLAAMH_FOHDIBNDFMG : public ::System::Object
{
public:
	::System::Action* FBOBPCBMJCP; // 0x10
	::System::Int32 MKKFGKAKCJO; // 0x18
	::System::Single JDGPOCBBICN; // 0x1C
	::System::Single LGNAEJNKFLN; // 0x20

	::System::Void _ctor(::System::Int32 MKKFGKAKCJO)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + AFMAIJLAAMH_FOHDIBNDFMG__CTOR_OFFSET))(this, MKKFGKAKCJO);
	}

	::System::Void System_IDisposable_Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AFMAIJLAAMH_FOHDIBNDFMG_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET))(this);
	}

	::System::Boolean MoveNext()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AFMAIJLAAMH_FOHDIBNDFMG_MOVENEXT_OFFSET))(this);
	}

	::System::Single System_Collections_Generic_IEnumerator_System_Single__get_Current()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + AFMAIJLAAMH_FOHDIBNDFMG_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_SINGLE__GET_CURRENT_OFFSET))(this);
	}

	::System::Void System_Collections_IEnumerator_Reset()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AFMAIJLAAMH_FOHDIBNDFMG_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET))(this);
	}

	::System::Object* System_Collections_IEnumerator_get_Current()
	{
		return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + AFMAIJLAAMH_FOHDIBNDFMG_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET))(this);
	}
};
