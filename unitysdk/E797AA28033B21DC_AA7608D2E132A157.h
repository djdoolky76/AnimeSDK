#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/E797AA28033B21DC_EBE748CC5DF6DAD3.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define E797AA28033B21DC_AA7608D2E132A157_A2A07009606FEC3C_OFFSET UNITYSDK_OFFSET(0xA37E8F0)
#define E797AA28033B21DC_AA7608D2E132A157__CTOR_OFFSET UNITYSDK_OFFSET(0xA37E850)

inline static constexpr unsigned int E797AA28033B21DC_AA7608D2E132A157_TypeDefinitionIndex = 24661;

class E797AA28033B21DC_AA7608D2E132A157 : public ::System::Object
{
public:
	::System::String* IpType; // 0x10
	::System::String* MaxAsset; // 0x18
	::System::Collections::Generic::List_1<::System::String*>* FailureIps; // 0x20
	::System::String* CdnFrom; // 0x28
	::System::Int64 MaxSize; // 0x30
	::System::Int64 TotalDurationMs; // 0x38
	::System::Int64 MaxDurationMs; // 0x40
	::System::Int64 TotalSize; // 0x48
	::System::Int32 TotalCount; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E797AA28033B21DC_AA7608D2E132A157__CTOR_OFFSET))(this);
	}

	::System::Void A2A07009606FEC3C(::E797AA28033B21DC_EBE748CC5DF6DAD3& AE218F7B6DB3A24C)
	{
		return ((::System::Void(*)(::PVOID, ::E797AA28033B21DC_EBE748CC5DF6DAD3&))((::PBYTE)hIl2Cpp + E797AA28033B21DC_AA7608D2E132A157_A2A07009606FEC3C_OFFSET))(this, AE218F7B6DB3A24C);
	}
};
