#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define DKDDJEFGLCF_BNDJFACKAAP_CPCNDNEOILM_OFFSET UNITYSDK_OFFSET(0x17C14D60)
#define DKDDJEFGLCF_BNDJFACKAAP__CTOR_OFFSET UNITYSDK_OFFSET(0x17C14D40)

inline static constexpr unsigned int DKDDJEFGLCF_BNDJFACKAAP_TypeDefinitionIndex = 39957;

class DKDDJEFGLCF_BNDJFACKAAP : public ::System::Object
{
public:
	::System::String* DBAIHKHOBKJ; // 0x10
	::System::String* PMABOFAFGBH; // 0x18
	::System::Int32 HHOMBNMIGKN; // 0x20

	::System::Void _ctor(::System::Int32 NPEBDKCKMOI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + DKDDJEFGLCF_BNDJFACKAAP__CTOR_OFFSET))(this, NPEBDKCKMOI);
	}

	::System::Void CPCNDNEOILM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DKDDJEFGLCF_BNDJFACKAAP_CPCNDNEOILM_OFFSET))(this);
	}
};
