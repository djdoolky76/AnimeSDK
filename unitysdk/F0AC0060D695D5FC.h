#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/B2179DA9E8EFFF78.h"
#include "unitysdk/miHoYo/HYG/EditorAttr/IconAlignment.h"

namespace System { class String; }

#define F0AC0060D695D5FC_A12A9D685871AC93_OFFSET UNITYSDK_OFFSET(0x13D18BD0)
#define F0AC0060D695D5FC_B6218D18D7BDC0F6_OFFSET UNITYSDK_OFFSET(0x13D18BC0)
#define F0AC0060D695D5FC_B63426F51C254165_OFFSET UNITYSDK_OFFSET(0x13D18C10)
#define F0AC0060D695D5FC_BD31C7C1A6DDFE8B_OFFSET UNITYSDK_OFFSET(0x13D18BE0)
#define F0AC0060D695D5FC_E3A54F3EE3A69417_OFFSET UNITYSDK_OFFSET(0x13D18BA0)
#define F0AC0060D695D5FC_F52D89D5F1B93E42_OFFSET UNITYSDK_OFFSET(0x13D18BB0)
#define F0AC0060D695D5FC__CTOR_1_OFFSET UNITYSDK_OFFSET(0x13D18C00)
#define F0AC0060D695D5FC__CTOR_OFFSET UNITYSDK_OFFSET(0x13D18BF0)

inline static constexpr unsigned int F0AC0060D695D5FC_TypeDefinitionIndex = 60070;

class F0AC0060D695D5FC : public ::B2179DA9E8EFFF78
{
public:
	::System::Boolean A5A4EF68366F286A; // 0x30
	::System::Byte _padding0[0x3];
	::System::Int32 BECE9FCE7DEE55F4; // 0x34
	::System::Int32 E06435CCC6DD6DBB; // 0x38
	::miHoYo::HYG::EditorAttr::IconAlignment A8C97E99A0964E7D; // 0x3C

	::System::Void _ctor(::System::String* F702B42BF3078ADF, ::System::Single B19C2ED150CD1A7C)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Single))((::PBYTE)hIl2Cpp + F0AC0060D695D5FC__CTOR_OFFSET))(this, F702B42BF3078ADF, B19C2ED150CD1A7C);
	}

	::System::Void _ctor_1()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F0AC0060D695D5FC__CTOR_1_OFFSET))(this);
	}

	::miHoYo::HYG::EditorAttr::IconAlignment E3A54F3EE3A69417()
	{
		return ((::miHoYo::HYG::EditorAttr::IconAlignment(*)(::PVOID))((::PBYTE)hIl2Cpp + F0AC0060D695D5FC_E3A54F3EE3A69417_OFFSET))(this);
	}

	::System::Int32 F52D89D5F1B93E42()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + F0AC0060D695D5FC_F52D89D5F1B93E42_OFFSET))(this);
	}

	::System::Void B6218D18D7BDC0F6(::miHoYo::HYG::EditorAttr::IconAlignment E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::EditorAttr::IconAlignment))((::PBYTE)hIl2Cpp + F0AC0060D695D5FC_B6218D18D7BDC0F6_OFFSET))(this, E195662459BB85EA);
	}

	::System::Void A12A9D685871AC93(::System::Int32 E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + F0AC0060D695D5FC_A12A9D685871AC93_OFFSET))(this, E195662459BB85EA);
	}

	::System::Boolean BD31C7C1A6DDFE8B()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + F0AC0060D695D5FC_BD31C7C1A6DDFE8B_OFFSET))(this);
	}

	::System::Void B63426F51C254165(::System::Boolean E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + F0AC0060D695D5FC_B63426F51C254165_OFFSET))(this, E195662459BB85EA);
	}
};
