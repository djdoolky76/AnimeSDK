#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/LanguageType.h"
#include "unitysdk/System/Object.h"

class ChatData;
class ChatRecord;
namespace Proto { class AuthkeyRsp; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define CHATDATA_FEA6F4F4AE7FBCFE_FAF9D9B635577103_OFFSET UNITYSDK_OFFSET(0xA187830)
#define CHATDATA_FEA6F4F4AE7FBCFE__CTOR_OFFSET UNITYSDK_OFFSET(0xA1836A0)

inline static constexpr unsigned int ChatData_FEA6F4F4AE7FBCFE_TypeDefinitionIndex = 24005;

class ChatData_FEA6F4F4AE7FBCFE : public ::System::Object
{
public:
	::System::String* FD7D463909F66766; // 0x10
	::System::String* A395CDCB276E11A9; // 0x18
	::System::Action_1<::System::Object*>* AC076349D84DE1D2; // 0x20
	::ChatData* BC616BB28EA26010; // 0x28
	::ChatRecord* F9C291AAA6D3D08C; // 0x30
	::System::Int64 A4C9D17BDF4417E3; // 0x38
	::Proto::LanguageType AC1ED675BBBAD217; // 0x40
	::System::UInt32 EA4571B110FCB982; // 0x44

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHATDATA_FEA6F4F4AE7FBCFE__CTOR_OFFSET))(this);
	}

	::System::Void FAF9D9B635577103(::Proto::AuthkeyRsp* B211F7802949BF11)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::AuthkeyRsp*))((::PBYTE)hIl2Cpp + CHATDATA_FEA6F4F4AE7FBCFE_FAF9D9B635577103_OFFSET))(this, B211F7802949BF11);
	}
};
