#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Mono/MonoAssemblyName.h"
#include "unitysdk/Mono/SafeStringMarshal.h"

namespace System { class String; }

#define MONO_RUNTIMEMARSHAL_ASCIHEXDIGITVALUE_OFFSET UNITYSDK_OFFSET(0x14328090)
#define MONO_RUNTIMEMARSHAL_DECODEBLOBARRAY_OFFSET UNITYSDK_OFFSET(0x14328130)
#define MONO_RUNTIMEMARSHAL_DECODEBLOBSIZE_OFFSET UNITYSDK_OFFSET(0x143280C0)
#define MONO_RUNTIMEMARSHAL_FREEASSEMBLYNAME_OFFSET UNITYSDK_OFFSET(0x14328290)
#define MONO_RUNTIMEMARSHAL_MARSHALSTRING_OFFSET UNITYSDK_OFFSET(0x14328120)
#define MONO_RUNTIMEMARSHAL_PTRTOUTF8STRING_OFFSET UNITYSDK_OFFSET(0x143281C0)

namespace Mono
{
	inline static constexpr unsigned int RuntimeMarshal_TypeDefinitionIndex = 43018;

	class RuntimeMarshal : public ::System::Object
	{
	public:
		static ::System::Int32 AsciHexDigitValue(::System::Int32 A9CF98C4ADA39894)
		{
			return ((::System::Int32(*)(::System::Int32))((::PBYTE)hIl2Cpp + MONO_RUNTIMEMARSHAL_ASCIHEXDIGITVALUE_OFFSET))(A9CF98C4ADA39894);
		}

		static ::System::Int32 DecodeBlobSize(::System::IntPtr AC0BF0D2898BF0AE, ::System::IntPtr& FD190974B255FE52)
		{
			return ((::System::Int32(*)(::System::IntPtr, ::System::IntPtr&))((::PBYTE)hIl2Cpp + MONO_RUNTIMEMARSHAL_DECODEBLOBSIZE_OFFSET))(AC0BF0D2898BF0AE, FD190974B255FE52);
		}

		static ::Mono::SafeStringMarshal MarshalString(::System::String* B672955B96487E21)
		{
			return ((::Mono::SafeStringMarshal(*)(::System::String*))((::PBYTE)hIl2Cpp + MONO_RUNTIMEMARSHAL_MARSHALSTRING_OFFSET))(B672955B96487E21);
		}

		static ::Il2CppArray<::System::Byte>* DecodeBlobArray(::System::IntPtr B1A3E144B1059284)
		{
			return ((::Il2CppArray<::System::Byte>*(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + MONO_RUNTIMEMARSHAL_DECODEBLOBARRAY_OFFSET))(B1A3E144B1059284);
		}

		static ::System::String* PtrToUtf8String(::System::IntPtr B1A3E144B1059284)
		{
			return ((::System::String*(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + MONO_RUNTIMEMARSHAL_PTRTOUTF8STRING_OFFSET))(B1A3E144B1059284);
		}

		static ::System::Void FreeAssemblyName(::Mono::MonoAssemblyName& E72BDBB74FF9E4A2, ::System::Boolean E917F1D4B2F800D5)
		{
			return ((::System::Void(*)(::Mono::MonoAssemblyName&, ::System::Boolean))((::PBYTE)hIl2Cpp + MONO_RUNTIMEMARSHAL_FREEASSEMBLYNAME_OFFSET))(E72BDBB74FF9E4A2, E917F1D4B2F800D5);
		}
	};
}
