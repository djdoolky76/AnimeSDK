#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }

#define KFMANACNDAG_FDJJDBFALCP_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x16B8E6C0)
#define KFMANACNDAG_FDJJDBFALCP_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_SINGLE__GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x16B8E9A0)
#define KFMANACNDAG_FDJJDBFALCP_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x16B8EA00)
#define KFMANACNDAG_FDJJDBFALCP_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0x16B8E9B0)
#define KFMANACNDAG_FDJJDBFALCP_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x16B8E6B0)
#define KFMANACNDAG_FDJJDBFALCP__CTOR_OFFSET UNITYSDK_OFFSET(0x16B8E6A0)

inline static constexpr unsigned int KFMANACNDAG_FDJJDBFALCP_TypeDefinitionIndex = 62450;

class KFMANACNDAG_FDJJDBFALCP : public ::System::Object
{
public:
	::System::Action* EDKAABDBFPM; // 0x10
	::System::Single GPAJDCEOEHO; // 0x18
	::System::Boolean MABGGAJMHLA; // 0x1C
	::System::Boolean FMGNFHLOEDD; // 0x1D
	::System::Byte _padding0[0x2];
	::System::Single JDGPOCBBICN; // 0x20
	::System::Int32 MKKFGKAKCJO; // 0x24
	::System::Single MBGHOANELMK; // 0x28

	::System::Void _ctor(::System::Int32 MKKFGKAKCJO)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + KFMANACNDAG_FDJJDBFALCP__CTOR_OFFSET))(this, MKKFGKAKCJO);
	}

	::System::Void System_IDisposable_Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KFMANACNDAG_FDJJDBFALCP_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET))(this);
	}

	::System::Boolean MoveNext()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + KFMANACNDAG_FDJJDBFALCP_MOVENEXT_OFFSET))(this);
	}

	::System::Single System_Collections_Generic_IEnumerator_System_Single__get_Current()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + KFMANACNDAG_FDJJDBFALCP_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_SINGLE__GET_CURRENT_OFFSET))(this);
	}

	::System::Void System_Collections_IEnumerator_Reset()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KFMANACNDAG_FDJJDBFALCP_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET))(this);
	}

	::System::Object* System_Collections_IEnumerator_get_Current()
	{
		return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + KFMANACNDAG_FDJJDBFALCP_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET))(this);
	}
};
