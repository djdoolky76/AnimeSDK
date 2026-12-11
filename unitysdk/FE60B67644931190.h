#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"

namespace System { class String; }

#define FE60B67644931190_A1B69DBA98D4DA18_OFFSET UNITYSDK_OFFSET(0x13D17AF0)
#define FE60B67644931190_E5E80E13CDB8F793_OFFSET UNITYSDK_OFFSET(0x13D17AC0)
#define FE60B67644931190_F43909738A6D2A55_OFFSET UNITYSDK_OFFSET(0x13D17AA0)
#define FE60B67644931190_FBED35380FFC1BF9_OFFSET UNITYSDK_OFFSET(0x13D17B00)
#define FE60B67644931190__CTOR_1_OFFSET UNITYSDK_OFFSET(0x13D17AD0)
#define FE60B67644931190__CTOR_2_OFFSET UNITYSDK_OFFSET(0x13D17AE0)
#define FE60B67644931190__CTOR_3_OFFSET UNITYSDK_OFFSET(0x13D17B10)
#define FE60B67644931190__CTOR_4_OFFSET UNITYSDK_OFFSET(0x13D17B20)
#define FE60B67644931190__CTOR_OFFSET UNITYSDK_OFFSET(0x13D17AB0)

inline static constexpr unsigned int FE60B67644931190_TypeDefinitionIndex = 59972;

class FE60B67644931190 : public ::System::Attribute
{
public:
	::System::String* A54C56950B7F7FE4; // 0x10
	::System::String* A6E34EB4096C9BE2; // 0x18
	::System::String* FEC4501757B5D70E; // 0x20
	::System::String* B48BE2A1924F3FD7; // 0x28
	::System::Double EC37AC2D34CB15E0; // 0x30
	::System::Double F269D5E2E24F1C65; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FE60B67644931190__CTOR_OFFSET))(this);
	}

	::System::Void _ctor_1(::System::Double B04B9FAB8C0083C9, ::System::Double BE5CF0C79E86B7E6)
	{
		return ((::System::Void(*)(::PVOID, ::System::Double, ::System::Double))((::PBYTE)hIl2Cpp + FE60B67644931190__CTOR_1_OFFSET))(this, B04B9FAB8C0083C9, BE5CF0C79E86B7E6);
	}

	::System::Void _ctor_2(::System::String* B331831FDE51F201, ::System::String* F0A55EB681224624)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + FE60B67644931190__CTOR_2_OFFSET))(this, B331831FDE51F201, F0A55EB681224624);
	}

	::System::Void _ctor_3(::System::String* B331831FDE51F201, ::System::Double BE5CF0C79E86B7E6)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Double))((::PBYTE)hIl2Cpp + FE60B67644931190__CTOR_3_OFFSET))(this, B331831FDE51F201, BE5CF0C79E86B7E6);
	}

	::System::Void _ctor_4(::System::Double B04B9FAB8C0083C9, ::System::String* F0A55EB681224624)
	{
		return ((::System::Void(*)(::PVOID, ::System::Double, ::System::String*))((::PBYTE)hIl2Cpp + FE60B67644931190__CTOR_4_OFFSET))(this, B04B9FAB8C0083C9, F0A55EB681224624);
	}

	::System::String* F43909738A6D2A55()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FE60B67644931190_F43909738A6D2A55_OFFSET))(this);
	}

	::System::Void E5E80E13CDB8F793(::System::String* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + FE60B67644931190_E5E80E13CDB8F793_OFFSET))(this, E195662459BB85EA);
	}

	::System::Void A1B69DBA98D4DA18(::System::String* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + FE60B67644931190_A1B69DBA98D4DA18_OFFSET))(this, E195662459BB85EA);
	}

	::System::String* FBED35380FFC1BF9()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FE60B67644931190_FBED35380FFC1BF9_OFFSET))(this);
	}
};
