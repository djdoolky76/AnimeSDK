#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/ReadOnlySpan_1.h"

namespace System { class String; }

#define SYSTEM_FIXEDBUFFEREXTENSIONS_FIXEDBUFFEREQUALSSTRING_OFFSET UNITYSDK_OFFSET(0x141F6E30)
#define SYSTEM_FIXEDBUFFEREXTENSIONS_GETFIXEDBUFFERSTRINGLENGTH_OFFSET UNITYSDK_OFFSET(0x141F9230)
#define SYSTEM_FIXEDBUFFEREXTENSIONS_GETSTRINGFROMFIXEDBUFFER_OFFSET UNITYSDK_OFFSET(0x141F6DF0)

namespace System
{
	inline static constexpr unsigned int FixedBufferExtensions_TypeDefinitionIndex = 42170;

	class FixedBufferExtensions : public ::System::Object
	{
	public:
		static ::System::Int32 GetFixedBufferStringLength(::System::ReadOnlySpan_1<::System::Char> AA530358095E3115)
		{
			return ((::System::Int32(*)(::System::ReadOnlySpan_1<::System::Char>))((::PBYTE)hIl2Cpp + SYSTEM_FIXEDBUFFEREXTENSIONS_GETFIXEDBUFFERSTRINGLENGTH_OFFSET))(AA530358095E3115);
		}

		static ::System::Boolean FixedBufferEqualsString(::System::ReadOnlySpan_1<::System::Char> AA530358095E3115, ::System::String* E195662459BB85EA)
		{
			return ((::System::Boolean(*)(::System::ReadOnlySpan_1<::System::Char>, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_FIXEDBUFFEREXTENSIONS_FIXEDBUFFEREQUALSSTRING_OFFSET))(AA530358095E3115, E195662459BB85EA);
		}

		static ::System::String* GetStringFromFixedBuffer(::System::ReadOnlySpan_1<::System::Char> AA530358095E3115)
		{
			return ((::System::String*(*)(::System::ReadOnlySpan_1<::System::Char>))((::PBYTE)hIl2Cpp + SYSTEM_FIXEDBUFFEREXTENSIONS_GETSTRINGFROMFIXEDBUFFER_OFFSET))(AA530358095E3115);
		}
	};
}
