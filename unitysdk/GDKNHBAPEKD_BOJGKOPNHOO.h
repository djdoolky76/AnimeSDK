#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/HollowChessboard/HollowCell.h"
#include "unitysdk/System/Object.h"

class KIBOOLALJDA;
namespace System::Collections::Generic { template <typename T> class List_1; }
template <typename T> class HKCFAAPPPCK_1;

#define GDKNHBAPEKD_BOJGKOPNHOO_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x151D7B20)
#define GDKNHBAPEKD_BOJGKOPNHOO_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_OBJECT__GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x151D7C70)
#define GDKNHBAPEKD_BOJGKOPNHOO_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x151D7CD0)
#define GDKNHBAPEKD_BOJGKOPNHOO_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0x151D7C80)
#define GDKNHBAPEKD_BOJGKOPNHOO_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x151D7B10)
#define GDKNHBAPEKD_BOJGKOPNHOO__CTOR_OFFSET UNITYSDK_OFFSET(0x151D7B00)

inline static constexpr unsigned int GDKNHBAPEKD_BOJGKOPNHOO_TypeDefinitionIndex = 82813;

class GDKNHBAPEKD_BOJGKOPNHOO : public ::System::Object
{
public:
	::System::Object* JDGPOCBBICN; // 0x10
	::System::Collections::Generic::List_1<::MoleMole::HollowChessboard::HollowCell>* GJIPBJCABEM; // 0x18
	::HKCFAAPPPCK_1<::KIBOOLALJDA*>* ECBHPEPFJOP; // 0x20
	::System::Int32 JIIEHDFKAGN; // 0x28
	::System::Single HNADDAHLIFJ; // 0x2C
	::System::Single NNIIKDIGHMO; // 0x30
	::System::Int32 MKKFGKAKCJO; // 0x34

	::System::Void _ctor(::System::Int32 MKKFGKAKCJO)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + GDKNHBAPEKD_BOJGKOPNHOO__CTOR_OFFSET))(this, MKKFGKAKCJO);
	}

	::System::Void System_IDisposable_Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GDKNHBAPEKD_BOJGKOPNHOO_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET))(this);
	}

	::System::Boolean MoveNext()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + GDKNHBAPEKD_BOJGKOPNHOO_MOVENEXT_OFFSET))(this);
	}

	::System::Object* System_Collections_Generic_IEnumerator_System_Object__get_Current()
	{
		return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + GDKNHBAPEKD_BOJGKOPNHOO_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_OBJECT__GET_CURRENT_OFFSET))(this);
	}

	::System::Void System_Collections_IEnumerator_Reset()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GDKNHBAPEKD_BOJGKOPNHOO_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET))(this);
	}

	::System::Object* System_Collections_IEnumerator_get_Current()
	{
		return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + GDKNHBAPEKD_BOJGKOPNHOO_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET))(this);
	}
};
