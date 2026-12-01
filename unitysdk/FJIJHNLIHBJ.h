#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define FJIJHNLIHBJ_KKAGJCABNBN_OFFSET UNITYSDK_OFFSET(0x12D5EC50)
#define FJIJHNLIHBJ_MPJECKPAHCP_OFFSET UNITYSDK_OFFSET(0x12D5EA30)
#define FJIJHNLIHBJ_OGPJKPCILKN_OFFSET UNITYSDK_OFFSET(0x12D5E940)
#define FJIJHNLIHBJ__CTOR_OFFSET UNITYSDK_OFFSET(0x12D5E950)

inline static constexpr unsigned int FJIJHNLIHBJ_TypeDefinitionIndex = 87546;

class FJIJHNLIHBJ : public ::System::Object
{
public:
	::System::Int32 BCIHELAHKAI; // 0x10
	::System::Boolean PEJFADHCDOK; // 0x14
	::System::Boolean POBBIFLHHDP; // 0x15
	::System::Boolean NGBPODMGEBK; // 0x16

	::System::Void _ctor(::System::Int32 AFIGEKDGGDN, ::System::Boolean POBBIFLHHDP, ::System::Boolean NHAIJDFKJNJ)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + FJIJHNLIHBJ__CTOR_OFFSET))(this, AFIGEKDGGDN, POBBIFLHHDP, NHAIJDFKJNJ);
	}

	::System::Boolean OGPJKPCILKN()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FJIJHNLIHBJ_OGPJKPCILKN_OFFSET))(this);
	}

	::System::Void MPJECKPAHCP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FJIJHNLIHBJ_MPJECKPAHCP_OFFSET))(this);
	}

	::System::Void KKAGJCABNBN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FJIJHNLIHBJ_KKAGJCABNBN_OFFSET))(this);
	}
};
