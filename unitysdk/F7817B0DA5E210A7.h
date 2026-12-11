#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"
#include "unitysdk/miHoYo/HYG/EditorAttr/SdfIconType.h"

namespace System { class String; }

#define F7817B0DA5E210A7_A3E650AEC97B40AB_OFFSET UNITYSDK_OFFSET(0x13D17680)
#define F7817B0DA5E210A7_EECD63B063EE936D_OFFSET UNITYSDK_OFFSET(0x13D17640)
#define F7817B0DA5E210A7__CTOR_1_OFFSET UNITYSDK_OFFSET(0x13D17650)
#define F7817B0DA5E210A7__CTOR_2_OFFSET UNITYSDK_OFFSET(0x13D17660)
#define F7817B0DA5E210A7__CTOR_3_OFFSET UNITYSDK_OFFSET(0x13D17670)
#define F7817B0DA5E210A7__CTOR_OFFSET UNITYSDK_OFFSET(0x13D17630)

inline static constexpr unsigned int F7817B0DA5E210A7_TypeDefinitionIndex = 59943;

class F7817B0DA5E210A7 : public ::System::Attribute
{
public:
	::System::String* B2A659548077BF8A; // 0x10
	::System::String* EA49829BDE363284; // 0x18
	::System::Boolean E48D6DB65D506B0F; // 0x20
	::System::Byte _padding0[0x3];
	::miHoYo::HYG::EditorAttr::SdfIconType E2AC9F03C047E737; // 0x24

	::System::Void _ctor(::miHoYo::HYG::EditorAttr::SdfIconType ACA224F659137436)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::EditorAttr::SdfIconType))((::PBYTE)hIl2Cpp + F7817B0DA5E210A7__CTOR_OFFSET))(this, ACA224F659137436);
	}

	::System::Void _ctor_1(::System::String* BBA57A1F07D4D913, ::miHoYo::HYG::EditorAttr::SdfIconType ACA224F659137436, ::System::Boolean B77BAEE87BA06087)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::miHoYo::HYG::EditorAttr::SdfIconType, ::System::Boolean))((::PBYTE)hIl2Cpp + F7817B0DA5E210A7__CTOR_1_OFFSET))(this, BBA57A1F07D4D913, ACA224F659137436, B77BAEE87BA06087);
	}

	::System::Void _ctor_2(::System::String* BBA57A1F07D4D913, ::System::Boolean B77BAEE87BA06087)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + F7817B0DA5E210A7__CTOR_2_OFFSET))(this, BBA57A1F07D4D913, B77BAEE87BA06087);
	}

	::System::Void _ctor_3()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F7817B0DA5E210A7__CTOR_3_OFFSET))(this);
	}

	::System::Void EECD63B063EE936D(::miHoYo::HYG::EditorAttr::SdfIconType E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::EditorAttr::SdfIconType))((::PBYTE)hIl2Cpp + F7817B0DA5E210A7_EECD63B063EE936D_OFFSET))(this, E195662459BB85EA);
	}

	::miHoYo::HYG::EditorAttr::SdfIconType A3E650AEC97B40AB()
	{
		return ((::miHoYo::HYG::EditorAttr::SdfIconType(*)(::PVOID))((::PBYTE)hIl2Cpp + F7817B0DA5E210A7_A3E650AEC97B40AB_OFFSET))(this);
	}
};
