#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }

#define KFMANACNDAG_EMNACBKHFEI_BAFJFFOCDAC_OFFSET UNITYSDK_OFFSET(0x6046C0)
#define KFMANACNDAG_EMNACBKHFEI_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x604600)
#define KFMANACNDAG_EMNACBKHFEI_KFOEDOONLKE_OFFSET UNITYSDK_OFFSET(0x604660)
#define KFMANACNDAG_EMNACBKHFEI_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6045F0)

inline static constexpr unsigned int KFMANACNDAG_EMNACBKHFEI_TypeDefinitionIndex = 62441;

struct alignas(8) KFMANACNDAG_EMNACBKHFEI
{
	// static const ::System::String* OBNBIJOKBPP; // 0x0
	::System::String* IJOHHKPIMPL; // 0x10
	::System::Int32 BPHHLLFPNFP; // 0x18

	::System::String* ToString()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KFMANACNDAG_EMNACBKHFEI_TOSTRING_OFFSET))(this);
	}

	::System::Int32 GetHashCode()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KFMANACNDAG_EMNACBKHFEI_GETHASHCODE_OFFSET))(this);
	}

	::System::Int32 KFOEDOONLKE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KFMANACNDAG_EMNACBKHFEI_KFOEDOONLKE_OFFSET))(this);
	}

	::System::String* BAFJFFOCDAC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KFMANACNDAG_EMNACBKHFEI_BAFJFFOCDAC_OFFSET))(this);
	}
};
