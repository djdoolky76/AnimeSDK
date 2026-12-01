#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }

#define CMJHOAHGDOL_OIBFBLJPPFC_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x17031350)
#define CMJHOAHGDOL_OIBFBLJPPFC_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_SINGLE__GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x170313E0)
#define CMJHOAHGDOL_OIBFBLJPPFC_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x17031440)
#define CMJHOAHGDOL_OIBFBLJPPFC_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0x170313F0)
#define CMJHOAHGDOL_OIBFBLJPPFC_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x17031340)
#define CMJHOAHGDOL_OIBFBLJPPFC__CTOR_OFFSET UNITYSDK_OFFSET(0x17031330)

inline static constexpr unsigned int CMJHOAHGDOL_OIBFBLJPPFC_TypeDefinitionIndex = 46879;

class CMJHOAHGDOL_OIBFBLJPPFC : public ::System::Object
{
public:
	::System::Action* FBOBPCBMJCP; // 0x10
	::System::Int32 MKKFGKAKCJO; // 0x18
	::System::Single JDGPOCBBICN; // 0x1C

	::System::Void _ctor(::System::Int32 MKKFGKAKCJO)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + CMJHOAHGDOL_OIBFBLJPPFC__CTOR_OFFSET))(this, MKKFGKAKCJO);
	}

	::System::Void System_IDisposable_Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CMJHOAHGDOL_OIBFBLJPPFC_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET))(this);
	}

	::System::Boolean MoveNext()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CMJHOAHGDOL_OIBFBLJPPFC_MOVENEXT_OFFSET))(this);
	}

	::System::Single System_Collections_Generic_IEnumerator_System_Single__get_Current()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + CMJHOAHGDOL_OIBFBLJPPFC_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_SINGLE__GET_CURRENT_OFFSET))(this);
	}

	::System::Void System_Collections_IEnumerator_Reset()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CMJHOAHGDOL_OIBFBLJPPFC_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET))(this);
	}

	::System::Object* System_Collections_IEnumerator_get_Current()
	{
		return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + CMJHOAHGDOL_OIBFBLJPPFC_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET))(this);
	}
};
