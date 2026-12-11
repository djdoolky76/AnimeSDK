#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::Collections { class IEnumerator; }
namespace System::Collections::Generic { template <typename T> class IEnumerator_1; }

#define ENTRANCEHUDBUTTONCFG__GETINPUTACTIONNAMES_D__6_MOVENEXT_OFFSET UNITYSDK_OFFSET(0xA8177A0)
#define ENTRANCEHUDBUTTONCFG__GETINPUTACTIONNAMES_D__6_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE_SYSTEM_STRING__GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0xA817800)
#define ENTRANCEHUDBUTTONCFG__GETINPUTACTIONNAMES_D__6_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_STRING__GET_CURRENT_OFFSET UNITYSDK_OFFSET(0xA8177B0)
#define ENTRANCEHUDBUTTONCFG__GETINPUTACTIONNAMES_D__6_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0xA817870)
#define ENTRANCEHUDBUTTONCFG__GETINPUTACTIONNAMES_D__6_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0xA8177F0)
#define ENTRANCEHUDBUTTONCFG__GETINPUTACTIONNAMES_D__6_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0xA8177C0)
#define ENTRANCEHUDBUTTONCFG__GETINPUTACTIONNAMES_D__6_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0xA817790)
#define ENTRANCEHUDBUTTONCFG__GETINPUTACTIONNAMES_D__6__CTOR_OFFSET UNITYSDK_OFFSET(0xA8174D0)

inline static constexpr unsigned int EntranceHUDButtonCfg__GetInputActionNames_d__6_TypeDefinitionIndex = 3101;

class EntranceHUDButtonCfg__GetInputActionNames_d__6 : public ::System::Object
{
public:
	::System::String* __2__current; // 0x10
	::System::Int32 __1__state; // 0x18
	::System::Int32 __l__initialThreadId; // 0x1C

	::System::Void _ctor(::System::Int32 E4D79C9F8DCE8F33)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + ENTRANCEHUDBUTTONCFG__GETINPUTACTIONNAMES_D__6__CTOR_OFFSET))(this, E4D79C9F8DCE8F33);
	}

	::System::Void System_IDisposable_Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ENTRANCEHUDBUTTONCFG__GETINPUTACTIONNAMES_D__6_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET))(this);
	}

	::System::Boolean MoveNext()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + ENTRANCEHUDBUTTONCFG__GETINPUTACTIONNAMES_D__6_MOVENEXT_OFFSET))(this);
	}

	::System::String* System_Collections_Generic_IEnumerator_System_String__get_Current()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + ENTRANCEHUDBUTTONCFG__GETINPUTACTIONNAMES_D__6_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_STRING__GET_CURRENT_OFFSET))(this);
	}

	::System::Void System_Collections_IEnumerator_Reset()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ENTRANCEHUDBUTTONCFG__GETINPUTACTIONNAMES_D__6_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET))(this);
	}

	::System::Object* System_Collections_IEnumerator_get_Current()
	{
		return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + ENTRANCEHUDBUTTONCFG__GETINPUTACTIONNAMES_D__6_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET))(this);
	}

	::System::Collections::Generic::IEnumerator_1<::System::String*>* System_Collections_Generic_IEnumerable_System_String__GetEnumerator()
	{
		return ((::System::Collections::Generic::IEnumerator_1<::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + ENTRANCEHUDBUTTONCFG__GETINPUTACTIONNAMES_D__6_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE_SYSTEM_STRING__GETENUMERATOR_OFFSET))(this);
	}

	::System::Collections::IEnumerator* System_Collections_IEnumerable_GetEnumerator()
	{
		return ((::System::Collections::IEnumerator*(*)(::PVOID))((::PBYTE)hIl2Cpp + ENTRANCEHUDBUTTONCFG__GETINPUTACTIONNAMES_D__6_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET))(this);
	}
};
