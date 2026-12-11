#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/ReadOnlySpan_1.h"
#include "unitysdk/System/ValueTuple_2.h"

namespace System { class String; }

#define SYSTEM_IPV6ADDRESSHELPER_FINDCOMPRESSIONRANGE_OFFSET UNITYSDK_OFFSET(0x14AF3D10)
#define SYSTEM_IPV6ADDRESSHELPER_INTERNALISVALID_OFFSET UNITYSDK_OFFSET(0x14AF2FB0)
#define SYSTEM_IPV6ADDRESSHELPER_ISLOOPBACK_OFFSET UNITYSDK_OFFSET(0x14AF3D80)
#define SYSTEM_IPV6ADDRESSHELPER_ISVALIDSTRICT_OFFSET UNITYSDK_OFFSET(0x14AF32D0)
#define SYSTEM_IPV6ADDRESSHELPER_ISVALID_OFFSET UNITYSDK_OFFSET(0x14AF2FA0)
#define SYSTEM_IPV6ADDRESSHELPER_PARSECANONICALNAME_OFFSET UNITYSDK_OFFSET(0x14AF3EF0)
#define SYSTEM_IPV6ADDRESSHELPER_PARSE_OFFSET UNITYSDK_OFFSET(0x14AF3690)
#define SYSTEM_IPV6ADDRESSHELPER_SHOULDHAVEIPV4EMBEDDED_OFFSET UNITYSDK_OFFSET(0x14AF2E80)

namespace System
{
	inline static constexpr unsigned int IPv6AddressHelper_TypeDefinitionIndex = 50600;

	class IPv6AddressHelper : public ::System::Object
	{
	public:
		static ::System::Boolean ShouldHaveIpv4Embedded(::System::ReadOnlySpan_1<::System::UInt16> A1D6E01218C18D44)
		{
			return ((::System::Boolean(*)(::System::ReadOnlySpan_1<::System::UInt16>))((::PBYTE)hIl2Cpp + SYSTEM_IPV6ADDRESSHELPER_SHOULDHAVEIPV4EMBEDDED_OFFSET))(A1D6E01218C18D44);
		}

		static ::System::Boolean IsValid(::PVOID E72BDBB74FF9E4A2, ::System::Int32 BE821AEA28752116, ::System::Int32& E45CE7A56D9DD493)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + SYSTEM_IPV6ADDRESSHELPER_ISVALID_OFFSET))(E72BDBB74FF9E4A2, BE821AEA28752116, E45CE7A56D9DD493);
		}

		static ::System::Boolean InternalIsValid(::PVOID E72BDBB74FF9E4A2, ::System::Int32 BE821AEA28752116, ::System::Int32& E45CE7A56D9DD493, ::System::Boolean EB6B4CF9E7FBFFD4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_IPV6ADDRESSHELPER_INTERNALISVALID_OFFSET))(E72BDBB74FF9E4A2, BE821AEA28752116, E45CE7A56D9DD493, EB6B4CF9E7FBFFD4);
		}

		static ::System::Boolean IsValidStrict(::PVOID E72BDBB74FF9E4A2, ::System::Int32 BE821AEA28752116, ::System::Int32& E45CE7A56D9DD493)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + SYSTEM_IPV6ADDRESSHELPER_ISVALIDSTRICT_OFFSET))(E72BDBB74FF9E4A2, BE821AEA28752116, E45CE7A56D9DD493);
		}

		static ::System::Void Parse(::System::ReadOnlySpan_1<::System::Char> EB1C54802FD3D52D, ::PVOID A1D6E01218C18D44, ::System::Int32 BE821AEA28752116, ::System::String*& B135B9FEB9B96992)
		{
			return ((::System::Void(*)(::System::ReadOnlySpan_1<::System::Char>, ::PVOID, ::System::Int32, ::System::String*&))((::PBYTE)hIl2Cpp + SYSTEM_IPV6ADDRESSHELPER_PARSE_OFFSET))(EB1C54802FD3D52D, A1D6E01218C18D44, BE821AEA28752116, B135B9FEB9B96992);
		}

		static ::System::ValueTuple_2<::System::Int32, ::System::Int32> FindCompressionRange(::System::ReadOnlySpan_1<::System::UInt16> A1D6E01218C18D44)
		{
			return ((::System::ValueTuple_2<::System::Int32, ::System::Int32>(*)(::System::ReadOnlySpan_1<::System::UInt16>))((::PBYTE)hIl2Cpp + SYSTEM_IPV6ADDRESSHELPER_FINDCOMPRESSIONRANGE_OFFSET))(A1D6E01218C18D44);
		}

		static ::System::Boolean IsLoopback(::System::ReadOnlySpan_1<::System::UInt16> A1D6E01218C18D44)
		{
			return ((::System::Boolean(*)(::System::ReadOnlySpan_1<::System::UInt16>))((::PBYTE)hIl2Cpp + SYSTEM_IPV6ADDRESSHELPER_ISLOOPBACK_OFFSET))(A1D6E01218C18D44);
		}

		static ::System::String* ParseCanonicalName(::System::String* B672955B96487E21, ::System::Int32 BE821AEA28752116, ::System::Boolean& F3BBC9797B84A608, ::System::String*& B135B9FEB9B96992)
		{
			return ((::System::String*(*)(::System::String*, ::System::Int32, ::System::Boolean&, ::System::String*&))((::PBYTE)hIl2Cpp + SYSTEM_IPV6ADDRESSHELPER_PARSECANONICALNAME_OFFSET))(B672955B96487E21, BE821AEA28752116, F3BBC9797B84A608, B135B9FEB9B96992);
		}
	};
}
