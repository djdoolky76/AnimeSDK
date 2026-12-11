#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define E797AA28033B21DC_A61265E7934BF65A_OFFSET UNITYSDK_OFFSET(0xA37DD40)
#define E797AA28033B21DC_A66615F08A16C8D9_OFFSET UNITYSDK_OFFSET(0xA37D730)
#define E797AA28033B21DC_A9F19228D6B05E51_OFFSET UNITYSDK_OFFSET(0xA37E230)
#define E797AA28033B21DC_B7E2F2A5F38E9A6A_OFFSET UNITYSDK_OFFSET(0xA37DA90)
#define E797AA28033B21DC_BCDFC59ACF570A8C_OFFSET UNITYSDK_OFFSET(0xA37ED40)
#define E797AA28033B21DC_EC1F7BBF04139C01_OFFSET UNITYSDK_OFFSET(0xA37DEE0)
#define E797AA28033B21DC_FA7D5F311486C845_OFFSET UNITYSDK_OFFSET(0xA37EAB0)
#define E797AA28033B21DC__CTOR_OFFSET UNITYSDK_OFFSET(0xA37EF30)

inline static constexpr unsigned int E797AA28033B21DC_TypeDefinitionIndex = 24662;

class E797AA28033B21DC : public ::System::Object
{
public:
	// static const ::System::String* B1A938367A879697; // 0x0
	// static const ::System::Int32 B739904ABEF28E50 = 0x800; // 0x0
	::System::Object* EEC561FE828A6642; // 0x10
	::System::Collections::Generic::List_1<::System::Object*>* E12E4A3FF780B63F; // 0x18
	::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Int64>* E684BA08166C6BEE; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E797AA28033B21DC__CTOR_OFFSET))(this);
	}

	::System::Void A66615F08A16C8D9(::System::String* A842373335C5AA02, ::System::String* F13DBDEDEC1CD97D, ::System::Int64 F0C4195D45FF4AC5, ::System::String* F6FF9DCC980E5BAD, ::System::String* B0D7E4CF25528C2E)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*, ::System::Int64, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + E797AA28033B21DC_A66615F08A16C8D9_OFFSET))(this, A842373335C5AA02, F13DBDEDEC1CD97D, F0C4195D45FF4AC5, F6FF9DCC980E5BAD, B0D7E4CF25528C2E);
	}

	::System::Void EC1F7BBF04139C01(::System::String* A842373335C5AA02, ::System::String* F13DBDEDEC1CD97D, ::System::String* F6FF9DCC980E5BAD, ::System::String* B0D7E4CF25528C2E)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + E797AA28033B21DC_EC1F7BBF04139C01_OFFSET))(this, A842373335C5AA02, F13DBDEDEC1CD97D, F6FF9DCC980E5BAD, B0D7E4CF25528C2E);
	}

	::System::String* A9F19228D6B05E51()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + E797AA28033B21DC_A9F19228D6B05E51_OFFSET))(this);
	}

	::System::Int64 A61265E7934BF65A(::System::String* B0D7E4CF25528C2E)
	{
		return ((::System::Int64(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + E797AA28033B21DC_A61265E7934BF65A_OFFSET))(this, B0D7E4CF25528C2E);
	}

	static ::System::String* B7E2F2A5F38E9A6A(::System::String* F6FF9DCC980E5BAD)
	{
		return ((::System::String*(*)(::System::String*))((::PBYTE)hIl2Cpp + E797AA28033B21DC_B7E2F2A5F38E9A6A_OFFSET))(F6FF9DCC980E5BAD);
	}

	::System::Void FA7D5F311486C845(::System::String* B0D7E4CF25528C2E)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + E797AA28033B21DC_FA7D5F311486C845_OFFSET))(this, B0D7E4CF25528C2E);
	}

	::System::Void BCDFC59ACF570A8C()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E797AA28033B21DC_BCDFC59ACF570A8C_OFFSET))(this);
	}
};
