#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define HDGDBHCCNHM__CTOR_OFFSET UNITYSDK_OFFSET(0x178B2CE0)

inline static constexpr unsigned int HDGDBHCCNHM_TypeDefinitionIndex = 53683;

class HDGDBHCCNHM : public ::System::Object
{
public:
	::System::Boolean MLKNKKFBHEH; // 0x10
	::System::Boolean IIEIIOEABFB; // 0x11
	::System::Boolean OLHNLIPMGGC; // 0x12
	::System::Byte _padding0[0x1];
	::System::Int32 MHELHIOLGBP; // 0x14
	::System::Int32 JJIDMMFCMPE; // 0x18
	::System::Int32 AJMDDBDLCOD; // 0x1C
	::System::Boolean OBPGEKJKEMN; // 0x20
	::System::Boolean AKECKJLMDBN; // 0x21

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HDGDBHCCNHM__CTOR_OFFSET))(this);
	}
};
