#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/MonoGamepadBaseList_NNLEBENHLKI.h"
#include "unitysdk/System/Object.h"

class ENIEMOBACIC;
namespace MoleMole { class MonoGamepadBaseList; }
namespace System::Collections { class IEnumerator; }
namespace System::Collections::Generic { template <typename T> class IEnumerator_1; }

#define MMJBHPLHKIB_KMIINFEOPBE_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x14DFC510)
#define MMJBHPLHKIB_KMIINFEOPBE_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE_MOLEMOLE_GAMEPADROUTERLISTPATH__GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0x14DFC990)
#define MMJBHPLHKIB_KMIINFEOPBE_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_MOLEMOLE_GAMEPADROUTERLISTPATH__GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x14DFC920)
#define MMJBHPLHKIB_KMIINFEOPBE_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0x14DFCA10)
#define MMJBHPLHKIB_KMIINFEOPBE_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x14DFC980)
#define MMJBHPLHKIB_KMIINFEOPBE_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0x14DFC930)
#define MMJBHPLHKIB_KMIINFEOPBE_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x14DFC500)
#define MMJBHPLHKIB_KMIINFEOPBE__CTOR_OFFSET UNITYSDK_OFFSET(0x14DFC4E0)

inline static constexpr unsigned int MMJBHPLHKIB_KMIINFEOPBE_TypeDefinitionIndex = 87871;

class MMJBHPLHKIB_KMIINFEOPBE : public ::System::Object
{
public:
	::ENIEMOBACIC* JDGPOCBBICN; // 0x10
	::MoleMole::MonoGamepadBaseList_NNLEBENHLKI DLMDNGJPCGC; // 0x18
	::ENIEMOBACIC* NHGOIAMPHOL; // 0x38
	::MoleMole::MonoGamepadBaseList* FGKDOIMINMI; // 0x40
	::ENIEMOBACIC* IPPMHPMGGJM; // 0x48
	::System::Int32 KDJCFDLEBCI; // 0x50
	::System::Int32 NGOGGJOFJKL; // 0x54
	::System::Int32 MKKFGKAKCJO; // 0x58

	::System::Void _ctor(::System::Int32 MKKFGKAKCJO)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MMJBHPLHKIB_KMIINFEOPBE__CTOR_OFFSET))(this, MKKFGKAKCJO);
	}

	::System::Void System_IDisposable_Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MMJBHPLHKIB_KMIINFEOPBE_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET))(this);
	}

	::System::Boolean MoveNext()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MMJBHPLHKIB_KMIINFEOPBE_MOVENEXT_OFFSET))(this);
	}

	::ENIEMOBACIC* System_Collections_Generic_IEnumerator_MoleMole_GamepadRouterListPath__get_Current()
	{
		return ((::ENIEMOBACIC*(*)(::PVOID))((::PBYTE)hIl2Cpp + MMJBHPLHKIB_KMIINFEOPBE_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_MOLEMOLE_GAMEPADROUTERLISTPATH__GET_CURRENT_OFFSET))(this);
	}

	::System::Void System_Collections_IEnumerator_Reset()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MMJBHPLHKIB_KMIINFEOPBE_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET))(this);
	}

	::System::Object* System_Collections_IEnumerator_get_Current()
	{
		return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + MMJBHPLHKIB_KMIINFEOPBE_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET))(this);
	}

	::System::Collections::Generic::IEnumerator_1<::ENIEMOBACIC*>* System_Collections_Generic_IEnumerable_MoleMole_GamepadRouterListPath__GetEnumerator()
	{
		return ((::System::Collections::Generic::IEnumerator_1<::ENIEMOBACIC*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MMJBHPLHKIB_KMIINFEOPBE_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE_MOLEMOLE_GAMEPADROUTERLISTPATH__GETENUMERATOR_OFFSET))(this);
	}

	::System::Collections::IEnumerator* System_Collections_IEnumerable_GetEnumerator()
	{
		return ((::System::Collections::IEnumerator*(*)(::PVOID))((::PBYTE)hIl2Cpp + MMJBHPLHKIB_KMIINFEOPBE_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET))(this);
	}
};
