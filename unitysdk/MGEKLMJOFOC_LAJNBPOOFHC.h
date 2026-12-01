#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CHGCELJKKPK;
namespace System { class Action; }
namespace System { template <typename T> class Action_1; }

#define MGEKLMJOFOC_LAJNBPOOFHC_MIEENFGMKCJ_OFFSET UNITYSDK_OFFSET(0x1D9F5670)
#define MGEKLMJOFOC_LAJNBPOOFHC_OJPJLIOFLNI_OFFSET UNITYSDK_OFFSET(0x1D9F5640)
#define MGEKLMJOFOC_LAJNBPOOFHC__CTOR_OFFSET UNITYSDK_OFFSET(0x1D9F5630)

inline static constexpr unsigned int MGEKLMJOFOC_LAJNBPOOFHC_TypeDefinitionIndex = 75759;

class MGEKLMJOFOC_LAJNBPOOFHC : public ::System::Object
{
public:
	::System::Action* ALDFOIOJJEJ; // 0x10
	::System::Action_1<::System::Action*>* LKMHKHLHDJN; // 0x18
	::System::Action* AOKGFCOEGFG; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MGEKLMJOFOC_LAJNBPOOFHC__CTOR_OFFSET))(this);
	}

	::System::Void OJPJLIOFLNI(::System::Action* FKKFMDDKCCF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + MGEKLMJOFOC_LAJNBPOOFHC_OJPJLIOFLNI_OFFSET))(this, FKKFMDDKCCF);
	}

	::System::Void MIEENFGMKCJ(::CHGCELJKKPK* PHHDCIKMJBO)
	{
		return ((::System::Void(*)(::PVOID, ::CHGCELJKKPK*))((::PBYTE)hIl2Cpp + MGEKLMJOFOC_LAJNBPOOFHC_MIEENFGMKCJ_OFFSET))(this, PHHDCIKMJBO);
	}
};
