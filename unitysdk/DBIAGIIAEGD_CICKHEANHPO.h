#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
namespace System { class Action; }

#define DBIAGIIAEGD_CICKHEANHPO_AGNOCIGEGHD_OFFSET UNITYSDK_OFFSET(0x15B9C4F0)
#define DBIAGIIAEGD_CICKHEANHPO_PBGHHECGHDI_OFFSET UNITYSDK_OFFSET(0x15B9C500)
#define DBIAGIIAEGD_CICKHEANHPO__CTOR_OFFSET UNITYSDK_OFFSET(0x15B9C4E0)

inline static constexpr unsigned int DBIAGIIAEGD_CICKHEANHPO_TypeDefinitionIndex = 43935;

class DBIAGIIAEGD_CICKHEANHPO : public ::System::Object
{
public:
	::System::Action* FBOBPCBMJCP; // 0x10
	::System::Action* DLJMODDIHLD; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DBIAGIIAEGD_CICKHEANHPO__CTOR_OFFSET))(this);
	}

	::System::Void AGNOCIGEGHD(::CAJPOMFEFDH* OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + DBIAGIIAEGD_CICKHEANHPO_AGNOCIGEGHD_OFFSET))(this, OOFOCBNMLHG);
	}

	::System::Void PBGHHECGHDI(::CAJPOMFEFDH* OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + DBIAGIIAEGD_CICKHEANHPO_PBGHHECGHDI_OFFSET))(this, OOFOCBNMLHG);
	}
};
