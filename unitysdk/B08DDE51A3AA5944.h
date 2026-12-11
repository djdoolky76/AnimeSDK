#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"
#include "unitysdk/miHoYo/HYG/EditorAttr/IconAlignment.h"
#include "unitysdk/miHoYo/HYG/EditorAttr/SdfIconType.h"

namespace System { class String; }

#define B08DDE51A3AA5944_AF55AE9CAB618057_OFFSET UNITYSDK_OFFSET(0x13D17390)
#define B08DDE51A3AA5944_E5529153F1A4889B_OFFSET UNITYSDK_OFFSET(0x13D17370)
#define B08DDE51A3AA5944__CTOR_1_OFFSET UNITYSDK_OFFSET(0x13D17360)
#define B08DDE51A3AA5944__CTOR_2_OFFSET UNITYSDK_OFFSET(0x13D17380)
#define B08DDE51A3AA5944__CTOR_OFFSET UNITYSDK_OFFSET(0x13D17350)

inline static constexpr unsigned int B08DDE51A3AA5944_TypeDefinitionIndex = 59931;

class B08DDE51A3AA5944 : public ::System::Attribute
{
public:
	::System::String* FB18D49BFCF17755; // 0x10
	::System::String* F4A7EF2A40D20F30; // 0x18
	::System::String* EA49829BDE363284; // 0x20
	::System::String* A901C34D6A4435E7; // 0x28
	::System::String* BD67D195DCA16938; // 0x30
	::System::String* A9E20363C68D6A58; // 0x38
	::miHoYo::HYG::EditorAttr::SdfIconType E3164D80FA7782D7; // 0x40
	::miHoYo::HYG::EditorAttr::IconAlignment BC86449106C3822C; // 0x44

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B08DDE51A3AA5944__CTOR_OFFSET))(this);
	}

	::System::Void _ctor_1(::System::String* B68FE63E3C4511BA, ::miHoYo::HYG::EditorAttr::SdfIconType ACA224F659137436, ::System::String* BBA57A1F07D4D913)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::miHoYo::HYG::EditorAttr::SdfIconType, ::System::String*))((::PBYTE)hIl2Cpp + B08DDE51A3AA5944__CTOR_1_OFFSET))(this, B68FE63E3C4511BA, ACA224F659137436, BBA57A1F07D4D913);
	}

	::System::Void _ctor_2(::System::String* B68FE63E3C4511BA, ::System::String* BBA57A1F07D4D913)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + B08DDE51A3AA5944__CTOR_2_OFFSET))(this, B68FE63E3C4511BA, BBA57A1F07D4D913);
	}

	::System::String* E5529153F1A4889B()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + B08DDE51A3AA5944_E5529153F1A4889B_OFFSET))(this);
	}

	::System::Void AF55AE9CAB618057(::System::String* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + B08DDE51A3AA5944_AF55AE9CAB618057_OFFSET))(this, E195662459BB85EA);
	}
};
