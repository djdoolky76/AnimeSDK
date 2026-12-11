#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define AMAZON_RUNTIME_INTERNAL_UTIL_CHECKSUMDATA_GET_FALLBACKTOMD5_OFFSET UNITYSDK_OFFSET(0xD6595D0)
#define AMAZON_RUNTIME_INTERNAL_UTIL_CHECKSUMDATA_GET_HEADERNAME_OFFSET UNITYSDK_OFFSET(0xD659620)
#define AMAZON_RUNTIME_INTERNAL_UTIL_CHECKSUMDATA_GET_ISMD5CHECKSUM_OFFSET UNITYSDK_OFFSET(0xD659570)
#define AMAZON_RUNTIME_INTERNAL_UTIL_CHECKSUMDATA_GET_ISREQUESTCHECKSUMREQUIRED_OFFSET UNITYSDK_OFFSET(0xD659600)
#define AMAZON_RUNTIME_INTERNAL_UTIL_CHECKSUMDATA_GET_SELECTEDCHECKSUM_OFFSET UNITYSDK_OFFSET(0xD659540)
#define AMAZON_RUNTIME_INTERNAL_UTIL_CHECKSUMDATA_GET_SKIPCHECKSUM_OFFSET UNITYSDK_OFFSET(0xD659560)
#define AMAZON_RUNTIME_INTERNAL_UTIL_CHECKSUMDATA_SET_FALLBACKTOMD5_OFFSET UNITYSDK_OFFSET(0xD659590)
#define AMAZON_RUNTIME_INTERNAL_UTIL_CHECKSUMDATA_SET_HEADERNAME_OFFSET UNITYSDK_OFFSET(0xD6595F0)
#define AMAZON_RUNTIME_INTERNAL_UTIL_CHECKSUMDATA_SET_ISMD5CHECKSUM_OFFSET UNITYSDK_OFFSET(0xD659580)
#define AMAZON_RUNTIME_INTERNAL_UTIL_CHECKSUMDATA_SET_ISREQUESTCHECKSUMREQUIRED_OFFSET UNITYSDK_OFFSET(0xD659610)
#define AMAZON_RUNTIME_INTERNAL_UTIL_CHECKSUMDATA_SET_SELECTEDCHECKSUM_OFFSET UNITYSDK_OFFSET(0xD659550)
#define AMAZON_RUNTIME_INTERNAL_UTIL_CHECKSUMDATA_SET_SKIPCHECKSUM_OFFSET UNITYSDK_OFFSET(0xD6595C0)
#define AMAZON_RUNTIME_INTERNAL_UTIL_CHECKSUMDATA__CTOR_1_OFFSET UNITYSDK_OFFSET(0xD6595E0)
#define AMAZON_RUNTIME_INTERNAL_UTIL_CHECKSUMDATA__CTOR_OFFSET UNITYSDK_OFFSET(0xD6595A0)

namespace Amazon::Runtime::Internal::Util
{
	inline static constexpr unsigned int ChecksumData_TypeDefinitionIndex = 41579;

	class ChecksumData : public ::System::Object
	{
	public:
		::System::String* _HeaderName_k__BackingField; // 0x10
		::System::String* _SelectedChecksum_k__BackingField; // 0x18
		::System::Nullable_1<::System::Boolean> _FallbackToMD5_k__BackingField; // 0x20
		::System::Boolean _IsRequestChecksumRequired_k__BackingField; // 0x22
		::System::Boolean _SkipChecksum_k__BackingField; // 0x23
		::System::Boolean _IsMD5Checksum_k__BackingField; // 0x24

		::System::Void _ctor(::System::String* F76C76D508F79BB5, ::System::Boolean F2AFEE86C1F09568, ::System::Nullable_1<::System::Boolean> F0DE198CBFE40B15, ::System::Boolean B2E5CDD9A6A35910, ::System::String* F829B8B92D1D919C)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Boolean, ::System::Nullable_1<::System::Boolean>, ::System::Boolean, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_CHECKSUMDATA__CTOR_OFFSET))(this, F76C76D508F79BB5, F2AFEE86C1F09568, F0DE198CBFE40B15, B2E5CDD9A6A35910, F829B8B92D1D919C);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_CHECKSUMDATA__CTOR_1_OFFSET))(this);
		}

		::System::String* get_SelectedChecksum()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_CHECKSUMDATA_GET_SELECTEDCHECKSUM_OFFSET))(this);
		}

		::System::Void set_SelectedChecksum(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_CHECKSUMDATA_SET_SELECTEDCHECKSUM_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean get_SkipChecksum()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_CHECKSUMDATA_GET_SKIPCHECKSUM_OFFSET))(this);
		}

		::System::Boolean get_IsMD5Checksum()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_CHECKSUMDATA_GET_ISMD5CHECKSUM_OFFSET))(this);
		}

		::System::Void set_IsMD5Checksum(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_CHECKSUMDATA_SET_ISMD5CHECKSUM_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_FallbackToMD5(::System::Nullable_1<::System::Boolean> E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Nullable_1<::System::Boolean>))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_CHECKSUMDATA_SET_FALLBACKTOMD5_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_SkipChecksum(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_CHECKSUMDATA_SET_SKIPCHECKSUM_OFFSET))(this, E195662459BB85EA);
		}

		::System::Nullable_1<::System::Boolean> get_FallbackToMD5()
		{
			return ((::System::Nullable_1<::System::Boolean>(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_CHECKSUMDATA_GET_FALLBACKTOMD5_OFFSET))(this);
		}

		::System::Void set_HeaderName(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_CHECKSUMDATA_SET_HEADERNAME_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean get_IsRequestChecksumRequired()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_CHECKSUMDATA_GET_ISREQUESTCHECKSUMREQUIRED_OFFSET))(this);
		}

		::System::Void set_IsRequestChecksumRequired(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_CHECKSUMDATA_SET_ISREQUESTCHECKSUMREQUIRED_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* get_HeaderName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_CHECKSUMDATA_GET_HEADERNAME_OFFSET))(this);
		}
	};
}
