#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class NapFireValidationRunner;
namespace System::Collections { class IEnumerator; }

#define NAPFIREVALIDATIONRUNNER__START_D__12_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x214EDDE0)
#define NAPFIREVALIDATIONRUNNER__START_D__12_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_OBJECT__GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x214EE3D0)
#define NAPFIREVALIDATIONRUNNER__START_D__12_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x214EE430)
#define NAPFIREVALIDATIONRUNNER__START_D__12_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0x214EE3E0)
#define NAPFIREVALIDATIONRUNNER__START_D__12_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x214EDDD0)
#define NAPFIREVALIDATIONRUNNER__START_D__12__CTOR_OFFSET UNITYSDK_OFFSET(0x214EAE30)

inline static constexpr unsigned int NapFireValidationRunner__Start_d__12_TypeDefinitionIndex = 100767;

template <typename T1, typename T2, typename T3, typename T4, typename T5, typename T6, typename T7, typename T8, typename T9, typename T10, typename T11, typename T12>
class NapFireValidationRunner__Start_d__12 : public ::System::Object
{
public:
	::System::Collections::IEnumerator* _work_5__2; // 0x10
	::System::Object* __2__current; // 0x18
	::NapFireValidationRunner* __4__this; // 0x20
	::System::Int32 __1__state; // 0x28

	::System::Void _ctor(::System::Int32 __1__state)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + NAPFIREVALIDATIONRUNNER__START_D__12__CTOR_OFFSET))(this, __1__state);
	}

	::System::Void System_IDisposable_Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPFIREVALIDATIONRUNNER__START_D__12_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET))(this);
	}

	::System::Boolean MoveNext()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPFIREVALIDATIONRUNNER__START_D__12_MOVENEXT_OFFSET))(this);
	}

	::System::Object* System_Collections_Generic_IEnumerator_System_Object__get_Current()
	{
		return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPFIREVALIDATIONRUNNER__START_D__12_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_OBJECT__GET_CURRENT_OFFSET))(this);
	}

	::System::Void System_Collections_IEnumerator_Reset()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPFIREVALIDATIONRUNNER__START_D__12_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET))(this);
	}

	::System::Object* System_Collections_IEnumerator_get_Current()
	{
		return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPFIREVALIDATIONRUNNER__START_D__12_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET))(this);
	}
};
