#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Runtime/InteropServices/CallingConvention.h"
#include "unitysdk/System/Runtime/InteropServices/CharSet.h"
#include "unitysdk/System/Attribute.h"

#define SYSTEM_RUNTIME_INTEROPSERVICES_UNMANAGEDFUNCTIONPOINTERATTRIBUTE__CTOR_OFFSET UNITYSDK_OFFSET(0x142A44B0)

namespace System::Runtime::InteropServices
{
	inline static constexpr unsigned int UnmanagedFunctionPointerAttribute_TypeDefinitionIndex = 42663;

	class UnmanagedFunctionPointerAttribute : public ::System::Attribute
	{
	public:
		::System::Runtime::InteropServices::CharSet CharSet; // 0x10
		::System::Runtime::InteropServices::CallingConvention m_callingConvention; // 0x14

		::System::Void _ctor(::System::Runtime::InteropServices::CallingConvention B2CA24144F69DF3C)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::InteropServices::CallingConvention))((::PBYTE)hIl2Cpp + SYSTEM_RUNTIME_INTEROPSERVICES_UNMANAGEDFUNCTIONPOINTERATTRIBUTE__CTOR_OFFSET))(this, B2CA24144F69DF3C);
		}
	};
}
