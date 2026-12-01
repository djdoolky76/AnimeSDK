#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class OOHMDHCLDFE;
namespace System { class String; }

#define OOHMDHCLDFE_PNDIEKKNCEC_IBODJFJAENM_OFFSET UNITYSDK_OFFSET(0x17A410F0)
#define OOHMDHCLDFE_PNDIEKKNCEC__CTOR_OFFSET UNITYSDK_OFFSET(0x17A410E0)

inline static constexpr unsigned int OOHMDHCLDFE_PNDIEKKNCEC_TypeDefinitionIndex = 88899;

class OOHMDHCLDFE_PNDIEKKNCEC : public ::System::Object
{
public:
	::OOHMDHCLDFE* FNBOEMNMCMG; // 0x10
	::System::String* GJAIDBBKNBF; // 0x18
	::System::UInt32 EDLHIBBHHIK; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OOHMDHCLDFE_PNDIEKKNCEC__CTOR_OFFSET))(this);
	}

	::System::Void IBODJFJAENM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OOHMDHCLDFE_PNDIEKKNCEC_IBODJFJAENM_OFFSET))(this);
	}
};
