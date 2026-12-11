#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Download/DownloadErrorCode.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define A2EC2EB0B7D7C2F8_A3B2AC290CF6DAFE_OFFSET UNITYSDK_OFFSET(0xBA4E100)
#define A2EC2EB0B7D7C2F8_A6E81B2158B6B42A_OFFSET UNITYSDK_OFFSET(0xBA4E4E0)
#define A2EC2EB0B7D7C2F8_EC96FBE179068FEB_OFFSET UNITYSDK_OFFSET(0xBA4E3F0)
#define A2EC2EB0B7D7C2F8_EE000C7A40DF9E92_OFFSET UNITYSDK_OFFSET(0xBA4DCB0)
#define A2EC2EB0B7D7C2F8_F50FA0F78711FA2F_OFFSET UNITYSDK_OFFSET(0xBA4E0F0)
#define A2EC2EB0B7D7C2F8__CTOR_OFFSET UNITYSDK_OFFSET(0xBA4DCA0)

inline static constexpr unsigned int A2EC2EB0B7D7C2F8_TypeDefinitionIndex = 9683;

class A2EC2EB0B7D7C2F8 : public ::System::Object
{
public:
	::System::String* BD7172ED81AB1ED8; // 0x10
	::System::String* A842373335C5AA02; // 0x18
	::System::String* F13DBDEDEC1CD97D; // 0x20
	::System::String* F5A00129B31EBC0C; // 0x28
	::System::Int64 E692E370F054D933; // 0x30
	::System::Int32 F2A21645CAF5C66A; // 0x38
	::System::Int32 B4E77F880F36B00D; // 0x3C
	::System::Int64 EE7E3ACBEB449C79; // 0x40
	::miHoYo::HYG::Download::DownloadErrorCode AB2BADB9140F8E41; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A2EC2EB0B7D7C2F8__CTOR_OFFSET))(this);
	}

	::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>* EE000C7A40DF9E92()
	{
		return ((::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + A2EC2EB0B7D7C2F8_EE000C7A40DF9E92_OFFSET))(this);
	}

	::System::String* F50FA0F78711FA2F()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + A2EC2EB0B7D7C2F8_F50FA0F78711FA2F_OFFSET))(this);
	}

	::System::String* A3B2AC290CF6DAFE()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + A2EC2EB0B7D7C2F8_A3B2AC290CF6DAFE_OFFSET))(this);
	}

	static ::miHoYo::HYG::Download::DownloadErrorCode EC96FBE179068FEB(::miHoYo::HYG::Download::DownloadErrorCode A315CCB7B9A70099)
	{
		return ((::miHoYo::HYG::Download::DownloadErrorCode(*)(::miHoYo::HYG::Download::DownloadErrorCode))((::PBYTE)hIl2Cpp + A2EC2EB0B7D7C2F8_EC96FBE179068FEB_OFFSET))(A315CCB7B9A70099);
	}

	static ::System::String* A6E81B2158B6B42A(::miHoYo::HYG::Download::DownloadErrorCode A315CCB7B9A70099)
	{
		return ((::System::String*(*)(::miHoYo::HYG::Download::DownloadErrorCode))((::PBYTE)hIl2Cpp + A2EC2EB0B7D7C2F8_A6E81B2158B6B42A_OFFSET))(A315CCB7B9A70099);
	}
};
