#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CustomSkin_PhoneRegister;

#define CUSTOMSKIN_PHONEREGISTER__COUNTDOWN_D__24_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x18F83450)
#define CUSTOMSKIN_PHONEREGISTER__COUNTDOWN_D__24_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_OBJECT__GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x18F835B0)
#define CUSTOMSKIN_PHONEREGISTER__COUNTDOWN_D__24_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x18F83610)
#define CUSTOMSKIN_PHONEREGISTER__COUNTDOWN_D__24_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0x18F835C0)
#define CUSTOMSKIN_PHONEREGISTER__COUNTDOWN_D__24_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x18F83440)
#define CUSTOMSKIN_PHONEREGISTER__COUNTDOWN_D__24__CTOR_OFFSET UNITYSDK_OFFSET(0x18F83430)

inline static constexpr unsigned int CustomSkin_PhoneRegister__CountDown_d__24_TypeDefinitionIndex = 47369;

template <typename T1, typename T2, typename T3, typename T4, typename T5, typename T6, typename T7, typename T8, typename T9, typename T10, typename T11, typename T12, typename T13, typename T14, typename T15, typename T16, typename T17, typename T18, typename T19, typename T20, typename T21, typename T22, typename T23, typename T24>
class CustomSkin_PhoneRegister__CountDown_d__24 : public ::System::Object
{
public:
	::System::Object* __2__current; // 0x10
	::CustomSkin_PhoneRegister* __4__this; // 0x18
	::System::Int32 __1__state; // 0x20
	::System::Single time; // 0x24
	::System::Single _startTime_5__2; // 0x28

	::System::Void _ctor(::System::Int32 __1__state)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + CUSTOMSKIN_PHONEREGISTER__COUNTDOWN_D__24__CTOR_OFFSET))(this, __1__state);
	}

	::System::Void System_IDisposable_Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CUSTOMSKIN_PHONEREGISTER__COUNTDOWN_D__24_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET))(this);
	}

	::System::Boolean MoveNext()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CUSTOMSKIN_PHONEREGISTER__COUNTDOWN_D__24_MOVENEXT_OFFSET))(this);
	}

	::System::Object* System_Collections_Generic_IEnumerator_System_Object__get_Current()
	{
		return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + CUSTOMSKIN_PHONEREGISTER__COUNTDOWN_D__24_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_OBJECT__GET_CURRENT_OFFSET))(this);
	}

	::System::Void System_Collections_IEnumerator_Reset()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CUSTOMSKIN_PHONEREGISTER__COUNTDOWN_D__24_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET))(this);
	}

	::System::Object* System_Collections_IEnumerator_get_Current()
	{
		return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + CUSTOMSKIN_PHONEREGISTER__COUNTDOWN_D__24_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET))(this);
	}
};
