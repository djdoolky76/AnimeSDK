#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
namespace System { class Action; }
namespace System { template <typename T> class Action_1; }

#define JHDGHICBACC_HHIGGCAEGGG_BKBMLDKBGAF_OFFSET UNITYSDK_OFFSET(0x17875AE0)
#define JHDGHICBACC_HHIGGCAEGGG_IIFGAHANGLE_OFFSET UNITYSDK_OFFSET(0x178759F0)
#define JHDGHICBACC_HHIGGCAEGGG__CTOR_OFFSET UNITYSDK_OFFSET(0x178759E0)

inline static constexpr unsigned int JHDGHICBACC_HHIGGCAEGGG_TypeDefinitionIndex = 91629;

class JHDGHICBACC_HHIGGCAEGGG : public ::System::Object
{
public:
	::System::Action* FBOBPCBMJCP; // 0x10
	::System::Action_1<::System::Int32>* HCJBPBDEPJK; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JHDGHICBACC_HHIGGCAEGGG__CTOR_OFFSET))(this);
	}

	::System::Void IIFGAHANGLE(::CAJPOMFEFDH* CEJDBPLDPBK)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + JHDGHICBACC_HHIGGCAEGGG_IIFGAHANGLE_OFFSET))(this, CEJDBPLDPBK);
	}

	::System::Void BKBMLDKBGAF(::CAJPOMFEFDH* CEJDBPLDPBK)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + JHDGHICBACC_HHIGGCAEGGG_BKBMLDKBGAF_OFFSET))(this, CEJDBPLDPBK);
	}
};
