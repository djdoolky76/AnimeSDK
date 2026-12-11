#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/Unity/Burst/BurstString_NumberFormatKind.h"

namespace System { class String; }

#define UNITY_BURST_BURSTSTRING_FORMATOPTIONS_GETBASE_OFFSET UNITYSDK_OFFSET(0x14B31970)
#define UNITY_BURST_BURSTSTRING_FORMATOPTIONS_GET_UPPERCASE_OFFSET UNITYSDK_OFFSET(0x14B317A0)
#define UNITY_BURST_BURSTSTRING_FORMATOPTIONS_TOSTRING_OFFSET UNITYSDK_OFFSET(0x14B33630)
#define UNITY_BURST_BURSTSTRING_FORMATOPTIONS__CTOR_OFFSET UNITYSDK_OFFSET(0x14B331E0)

namespace Unity::Burst
{
	inline static constexpr unsigned int BurstString_FormatOptions_TypeDefinitionIndex = 60879;

	struct alignas(4) BurstString_FormatOptions
	{
		::Unity::Burst::BurstString_NumberFormatKind Kind; // 0x10
		::System::SByte AlignAndSize; // 0x11
		::System::Byte Specifier; // 0x12
		::System::Boolean Lowercase; // 0x13

		::System::Void _ctor(::Unity::Burst::BurstString_NumberFormatKind E5BF7136563FAB18, ::System::SByte E3DA9B2320569798, ::System::Byte A164564F2B4F43F2, ::System::Boolean FD06DB8D65FD5F03)
		{
			return ((::System::Void(*)(::PVOID, ::Unity::Burst::BurstString_NumberFormatKind, ::System::SByte, ::System::Byte, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITY_BURST_BURSTSTRING_FORMATOPTIONS__CTOR_OFFSET))(this, E5BF7136563FAB18, E3DA9B2320569798, A164564F2B4F43F2, FD06DB8D65FD5F03);
		}

		::System::Boolean get_Uppercase()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITY_BURST_BURSTSTRING_FORMATOPTIONS_GET_UPPERCASE_OFFSET))(this);
		}

		::System::Int32 GetBase()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITY_BURST_BURSTSTRING_FORMATOPTIONS_GETBASE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITY_BURST_BURSTSTRING_FORMATOPTIONS_TOSTRING_OFFSET))(this);
		}
	};
}
