#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }

#define BFMJHPGCKDD_JIBCENPNENL_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x177926B0)
#define BFMJHPGCKDD_JIBCENPNENL_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_SINGLE__GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x17792950)
#define BFMJHPGCKDD_JIBCENPNENL_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x177929B0)
#define BFMJHPGCKDD_JIBCENPNENL_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0x17792960)
#define BFMJHPGCKDD_JIBCENPNENL_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x177926A0)
#define BFMJHPGCKDD_JIBCENPNENL__CTOR_OFFSET UNITYSDK_OFFSET(0x17792690)

inline static constexpr unsigned int BFMJHPGCKDD_JIBCENPNENL_TypeDefinitionIndex = 70274;

class BFMJHPGCKDD_JIBCENPNENL : public ::System::Object
{
public:
	::System::Action* KJCLNMIDHKH; // 0x10
	::System::Single JDGPOCBBICN; // 0x18
	::System::Int32 MKKFGKAKCJO; // 0x1C

	::System::Void _ctor(::System::Int32 MKKFGKAKCJO)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + BFMJHPGCKDD_JIBCENPNENL__CTOR_OFFSET))(this, MKKFGKAKCJO);
	}

	::System::Void System_IDisposable_Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BFMJHPGCKDD_JIBCENPNENL_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET))(this);
	}

	::System::Boolean MoveNext()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BFMJHPGCKDD_JIBCENPNENL_MOVENEXT_OFFSET))(this);
	}

	::System::Single System_Collections_Generic_IEnumerator_System_Single__get_Current()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + BFMJHPGCKDD_JIBCENPNENL_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_SINGLE__GET_CURRENT_OFFSET))(this);
	}

	::System::Void System_Collections_IEnumerator_Reset()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BFMJHPGCKDD_JIBCENPNENL_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET))(this);
	}

	::System::Object* System_Collections_IEnumerator_get_Current()
	{
		return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + BFMJHPGCKDD_JIBCENPNENL_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET))(this);
	}
};
