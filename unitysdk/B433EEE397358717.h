#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Input/ActionTriggerType.h"

class BD5EB80C17ACAD00;
namespace System { class String; }

#define B433EEE397358717_A66B0419B37651B2_OFFSET UNITYSDK_OFFSET(0xC6E16F0)
#define B433EEE397358717_A94F3AE947DD2675_OFFSET UNITYSDK_OFFSET(0xC6E1400)
#define B433EEE397358717_FBD7C636609A3FC2_OFFSET UNITYSDK_OFFSET(0xC6E18E0)
#define B433EEE397358717__CTOR_OFFSET UNITYSDK_OFFSET(0xC6E16E0)

inline static constexpr unsigned int B433EEE397358717_TypeDefinitionIndex = 13874;

class B433EEE397358717 : public ::System::Object
{
public:
	::BD5EB80C17ACAD00* AFF817FBA1E07EAE; // 0x10
	::System::Boolean F29DFEF5477526BE; // 0x18

	::System::Void _ctor(::BD5EB80C17ACAD00* B4F869CBBC9B189A)
	{
		return ((::System::Void(*)(::PVOID, ::BD5EB80C17ACAD00*))((::PBYTE)hIl2Cpp + B433EEE397358717__CTOR_OFFSET))(this, B4F869CBBC9B189A);
	}

	::System::Void A94F3AE947DD2675()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B433EEE397358717_A94F3AE947DD2675_OFFSET))(this);
	}

	::System::Void A66B0419B37651B2(::System::String* B3E92A5334841A8A, ::miHoYo::HYG::Input::ActionTriggerType F140C11C277B0A10)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::miHoYo::HYG::Input::ActionTriggerType))((::PBYTE)hIl2Cpp + B433EEE397358717_A66B0419B37651B2_OFFSET))(this, B3E92A5334841A8A, F140C11C277B0A10);
	}

	::System::Void FBD7C636609A3FC2()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B433EEE397358717_FBD7C636609A3FC2_OFFSET))(this);
	}
};
