#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
namespace System { template <typename T> class Action_1; }

#define JHDGHICBACC_JKGILFMJFPA_HNHLKFFJMCD_OFFSET UNITYSDK_OFFSET(0x19C300E0)
#define JHDGHICBACC_JKGILFMJFPA_PHNMOGFBMKN_OFFSET UNITYSDK_OFFSET(0x19C2FFF0)
#define JHDGHICBACC_JKGILFMJFPA__CTOR_OFFSET UNITYSDK_OFFSET(0x19C2FFE0)

inline static constexpr unsigned int JHDGHICBACC_JKGILFMJFPA_TypeDefinitionIndex = 91639;

class JHDGHICBACC_JKGILFMJFPA : public ::System::Object
{
public:
	::System::Action_1<::System::Int32>* HCJBPBDEPJK; // 0x10
	::System::Action_1<::System::UInt64>* FBOBPCBMJCP; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JHDGHICBACC_JKGILFMJFPA__CTOR_OFFSET))(this);
	}

	::System::Void PHNMOGFBMKN(::CAJPOMFEFDH* CEJDBPLDPBK)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + JHDGHICBACC_JKGILFMJFPA_PHNMOGFBMKN_OFFSET))(this, CEJDBPLDPBK);
	}

	::System::Void HNHLKFFJMCD(::CAJPOMFEFDH* CEJDBPLDPBK)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + JHDGHICBACC_JKGILFMJFPA_HNHLKFFJMCD_OFFSET))(this, CEJDBPLDPBK);
	}
};
