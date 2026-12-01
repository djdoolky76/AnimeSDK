#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class GFHEGMOAIAE;
namespace System { class Action; }
namespace System { template <typename T> class Action_1; }

#define GFHEGMOAIAE_FPGFOHOHDEO_EJLIFHJOLHM_OFFSET UNITYSDK_OFFSET(0x2071BB00)
#define GFHEGMOAIAE_FPGFOHOHDEO_GLEOEOJOFLD_OFFSET UNITYSDK_OFFSET(0x2071BB90)
#define GFHEGMOAIAE_FPGFOHOHDEO_JJPNDKLPLKB_OFFSET UNITYSDK_OFFSET(0x2071BAA0)
#define GFHEGMOAIAE_FPGFOHOHDEO_KABENFBHBLF_OFFSET UNITYSDK_OFFSET(0x2071B9B0)
#define GFHEGMOAIAE_FPGFOHOHDEO__CTOR_OFFSET UNITYSDK_OFFSET(0x2071B9A0)

inline static constexpr unsigned int GFHEGMOAIAE_FPGFOHOHDEO_TypeDefinitionIndex = 8140;

class GFHEGMOAIAE_FPGFOHOHDEO : public ::System::Object
{
public:
	::System::Action_1<::System::Int32>* NOMKHGBPACG; // 0x10
	::System::Action* CDKJALBKDGH; // 0x18
	::GFHEGMOAIAE* FNBOEMNMCMG; // 0x20
	::System::Action* IJFAFBEHNBC; // 0x28
	::System::Action_1<::System::Int32>* HDJBAPCCHGP; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GFHEGMOAIAE_FPGFOHOHDEO__CTOR_OFFSET))(this);
	}

	::System::Void KABENFBHBLF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GFHEGMOAIAE_FPGFOHOHDEO_KABENFBHBLF_OFFSET))(this);
	}

	::System::Void JJPNDKLPLKB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GFHEGMOAIAE_FPGFOHOHDEO_JJPNDKLPLKB_OFFSET))(this);
	}

	::System::Void EJLIFHJOLHM(::System::Int32 JJDLAGDKAFE)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + GFHEGMOAIAE_FPGFOHOHDEO_EJLIFHJOLHM_OFFSET))(this, JJDLAGDKAFE);
	}

	::System::Void GLEOEOJOFLD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GFHEGMOAIAE_FPGFOHOHDEO_GLEOEOJOFLD_OFFSET))(this);
	}
};
