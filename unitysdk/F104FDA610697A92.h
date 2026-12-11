#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"
#include "unitysdk/miHoYo/HYG/EditorAttr/InfoMessageType.h"
#include "unitysdk/miHoYo/HYG/EditorAttr/SdfIconType.h"

namespace System { class String; }

#define F104FDA610697A92_A3E650AEC97B40AB_OFFSET UNITYSDK_OFFSET(0x13D185A0)
#define F104FDA610697A92_EECD63B063EE936D_OFFSET UNITYSDK_OFFSET(0x13D18550)
#define F104FDA610697A92__CTOR_1_OFFSET UNITYSDK_OFFSET(0x13D18570)
#define F104FDA610697A92__CTOR_2_OFFSET UNITYSDK_OFFSET(0x13D18580)
#define F104FDA610697A92__CTOR_3_OFFSET UNITYSDK_OFFSET(0x13D18590)
#define F104FDA610697A92__CTOR_OFFSET UNITYSDK_OFFSET(0x13D18560)

inline static constexpr unsigned int F104FDA610697A92_TypeDefinitionIndex = 60027;

class F104FDA610697A92 : public ::System::Attribute
{
public:
	::System::String* F68AD88461CE5EA8; // 0x10
	::System::String* EA8833119D5C8675; // 0x18
	::System::String* B2A659548077BF8A; // 0x20
	::miHoYo::HYG::EditorAttr::SdfIconType E2AC9F03C047E737; // 0x28
	::miHoYo::HYG::EditorAttr::InfoMessageType A6A989D5460BADC4; // 0x2C
	::System::Boolean B414D1B16B1AE61D; // 0x30

	::System::Void _ctor(::System::String* E4F2DCCA5EBA2BCF, ::miHoYo::HYG::EditorAttr::InfoMessageType F797B02FEF9AD28C, ::System::String* B610F6E14A1047C1)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::miHoYo::HYG::EditorAttr::InfoMessageType, ::System::String*))((::PBYTE)hIl2Cpp + F104FDA610697A92__CTOR_OFFSET))(this, E4F2DCCA5EBA2BCF, F797B02FEF9AD28C, B610F6E14A1047C1);
	}

	::System::Void _ctor_1()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F104FDA610697A92__CTOR_1_OFFSET))(this);
	}

	::System::Void _ctor_2(::System::String* E4F2DCCA5EBA2BCF, ::System::String* B610F6E14A1047C1)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + F104FDA610697A92__CTOR_2_OFFSET))(this, E4F2DCCA5EBA2BCF, B610F6E14A1047C1);
	}

	::System::Void _ctor_3(::System::String* E4F2DCCA5EBA2BCF, ::miHoYo::HYG::EditorAttr::SdfIconType ACA224F659137436, ::System::String* B610F6E14A1047C1)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::miHoYo::HYG::EditorAttr::SdfIconType, ::System::String*))((::PBYTE)hIl2Cpp + F104FDA610697A92__CTOR_3_OFFSET))(this, E4F2DCCA5EBA2BCF, ACA224F659137436, B610F6E14A1047C1);
	}

	::System::Void EECD63B063EE936D(::miHoYo::HYG::EditorAttr::SdfIconType E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::EditorAttr::SdfIconType))((::PBYTE)hIl2Cpp + F104FDA610697A92_EECD63B063EE936D_OFFSET))(this, E195662459BB85EA);
	}

	::miHoYo::HYG::EditorAttr::SdfIconType A3E650AEC97B40AB()
	{
		return ((::miHoYo::HYG::EditorAttr::SdfIconType(*)(::PVOID))((::PBYTE)hIl2Cpp + F104FDA610697A92_A3E650AEC97B40AB_OFFSET))(this);
	}
};
