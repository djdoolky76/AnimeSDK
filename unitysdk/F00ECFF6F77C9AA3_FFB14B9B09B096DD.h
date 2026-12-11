#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }

#define F00ECFF6F77C9AA3_FFB14B9B09B096DD__CTOR_OFFSET UNITYSDK_OFFSET(0xC3ECE80)

inline static constexpr unsigned int F00ECFF6F77C9AA3_FFB14B9B09B096DD_TypeDefinitionIndex = 12750;

struct alignas(8) F00ECFF6F77C9AA3_FFB14B9B09B096DD
{
	::System::UInt64 FACD45542242DFC4; // 0x10
	::System::String* EACB144FB69A1BB1; // 0x18

	::System::Void _ctor(::System::UInt64 FACD45542242DFC4, ::System::String* EACB144FB69A1BB1)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt64, ::System::String*))((::PBYTE)hIl2Cpp + F00ECFF6F77C9AA3_FFB14B9B09B096DD__CTOR_OFFSET))(this, FACD45542242DFC4, EACB144FB69A1BB1);
	}
};
