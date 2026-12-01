#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EFOGHJBMEJN.h"
#include "unitysdk/Foundation/ViewObject/ViewObjectHandle.h"
#include "unitysdk/System/Object.h"

#define GNEEBBIFKFK_MKLJLGFGNBL_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x13A23CD0)
#define GNEEBBIFKFK_MKLJLGFGNBL_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_SINGLE__GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x13A23F00)
#define GNEEBBIFKFK_MKLJLGFGNBL_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x13A23F60)
#define GNEEBBIFKFK_MKLJLGFGNBL_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0x13A23F10)
#define GNEEBBIFKFK_MKLJLGFGNBL_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x13A23CC0)
#define GNEEBBIFKFK_MKLJLGFGNBL__CTOR_OFFSET UNITYSDK_OFFSET(0x13A23CB0)

inline static constexpr unsigned int GNEEBBIFKFK_MKLJLGFGNBL_TypeDefinitionIndex = 74466;

class GNEEBBIFKFK_MKLJLGFGNBL : public ::System::Object
{
public:
	::Foundation::ViewObject::ViewObjectHandle JBBEPABHJNI; // 0x10
	::EFOGHJBMEJN BALFMAJNOPK; // 0x20
	::System::Single JDGPOCBBICN; // 0x50
	::System::UInt32 HJCGMCBJIIM; // 0x54
	::System::Int32 HPCCHEPHLNE; // 0x58
	::System::Int32 MKKFGKAKCJO; // 0x5C

	::System::Void _ctor(::System::Int32 MKKFGKAKCJO)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + GNEEBBIFKFK_MKLJLGFGNBL__CTOR_OFFSET))(this, MKKFGKAKCJO);
	}

	::System::Void System_IDisposable_Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GNEEBBIFKFK_MKLJLGFGNBL_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET))(this);
	}

	::System::Boolean MoveNext()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + GNEEBBIFKFK_MKLJLGFGNBL_MOVENEXT_OFFSET))(this);
	}

	::System::Single System_Collections_Generic_IEnumerator_System_Single__get_Current()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + GNEEBBIFKFK_MKLJLGFGNBL_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_SINGLE__GET_CURRENT_OFFSET))(this);
	}

	::System::Void System_Collections_IEnumerator_Reset()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GNEEBBIFKFK_MKLJLGFGNBL_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET))(this);
	}

	::System::Object* System_Collections_IEnumerator_get_Current()
	{
		return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + GNEEBBIFKFK_MKLJLGFGNBL_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET))(this);
	}
};
