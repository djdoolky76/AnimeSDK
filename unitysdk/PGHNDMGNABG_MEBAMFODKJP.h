#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

class PGHNDMGNABG;
namespace System { class String; }

#define PGHNDMGNABG_MEBAMFODKJP_DISPOSE_OFFSET UNITYSDK_OFFSET(0x927620)
#define PGHNDMGNABG_MEBAMFODKJP__CTOR_OFFSET UNITYSDK_OFFSET(0x927610)

inline static constexpr unsigned int PGHNDMGNABG_MEBAMFODKJP_TypeDefinitionIndex = 35613;

struct alignas(8) PGHNDMGNABG_MEBAMFODKJP
{
	::PGHNDMGNABG* JBOFNDOLPDH; // 0x10
	::System::String* DEGFEPAIIAC; // 0x18

	::System::Void _ctor(::PGHNDMGNABG* FPAPGPKHLND, ::System::String* GDNBCIDDGGF)
	{
		return ((::System::Void(*)(::PVOID, ::PGHNDMGNABG*, ::System::String*))((::PBYTE)hIl2Cpp + PGHNDMGNABG_MEBAMFODKJP__CTOR_OFFSET))(this, FPAPGPKHLND, GDNBCIDDGGF);
	}

	::System::Void Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PGHNDMGNABG_MEBAMFODKJP_DISPOSE_OFFSET))(this);
	}
};
