#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }

#define PACLPAJFHBP_CMDEOJEGPJK_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x1CF0F140)
#define PACLPAJFHBP_CMDEOJEGPJK_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_SINGLE__GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x1CF0F260)
#define PACLPAJFHBP_CMDEOJEGPJK_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x1CF0F2C0)
#define PACLPAJFHBP_CMDEOJEGPJK_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0x1CF0F270)
#define PACLPAJFHBP_CMDEOJEGPJK_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1CF0F130)
#define PACLPAJFHBP_CMDEOJEGPJK__CTOR_OFFSET UNITYSDK_OFFSET(0x1CF0F120)

inline static constexpr unsigned int PACLPAJFHBP_CMDEOJEGPJK_TypeDefinitionIndex = 61075;

class PACLPAJFHBP_CMDEOJEGPJK : public ::System::Object
{
public:
	::System::Action* IBMFCDDPEBO; // 0x10
	::System::Single JDGPOCBBICN; // 0x18
	::System::Int32 MKKFGKAKCJO; // 0x1C

	::System::Void _ctor(::System::Int32 MKKFGKAKCJO)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PACLPAJFHBP_CMDEOJEGPJK__CTOR_OFFSET))(this, MKKFGKAKCJO);
	}

	::System::Void System_IDisposable_Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PACLPAJFHBP_CMDEOJEGPJK_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET))(this);
	}

	::System::Boolean MoveNext()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PACLPAJFHBP_CMDEOJEGPJK_MOVENEXT_OFFSET))(this);
	}

	::System::Single System_Collections_Generic_IEnumerator_System_Single__get_Current()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + PACLPAJFHBP_CMDEOJEGPJK_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_SINGLE__GET_CURRENT_OFFSET))(this);
	}

	::System::Void System_Collections_IEnumerator_Reset()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PACLPAJFHBP_CMDEOJEGPJK_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET))(this);
	}

	::System::Object* System_Collections_IEnumerator_get_Current()
	{
		return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + PACLPAJFHBP_CMDEOJEGPJK_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET))(this);
	}
};
