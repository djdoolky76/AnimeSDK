#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
namespace System { class Action; }
namespace System { template <typename T> class Action_1; }

#define JHDGHICBACC_DCGNAIEOLNB_GNGBCOLGIBA_OFFSET UNITYSDK_OFFSET(0x14874B00)
#define JHDGHICBACC_DCGNAIEOLNB_HBINCLCBBBJ_OFFSET UNITYSDK_OFFSET(0x14874B10)
#define JHDGHICBACC_DCGNAIEOLNB__CTOR_OFFSET UNITYSDK_OFFSET(0x14874AF0)

inline static constexpr unsigned int JHDGHICBACC_DCGNAIEOLNB_TypeDefinitionIndex = 91636;

class JHDGHICBACC_DCGNAIEOLNB : public ::System::Object
{
public:
	::System::Action_1<::System::Int32>* HCJBPBDEPJK; // 0x10
	::System::Action* FBOBPCBMJCP; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JHDGHICBACC_DCGNAIEOLNB__CTOR_OFFSET))(this);
	}

	::System::Void GNGBCOLGIBA(::CAJPOMFEFDH* CEJDBPLDPBK)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + JHDGHICBACC_DCGNAIEOLNB_GNGBCOLGIBA_OFFSET))(this, CEJDBPLDPBK);
	}

	::System::Void HBINCLCBBBJ(::CAJPOMFEFDH* CEJDBPLDPBK)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + JHDGHICBACC_DCGNAIEOLNB_HBINCLCBBBJ_OFFSET))(this, CEJDBPLDPBK);
	}
};
