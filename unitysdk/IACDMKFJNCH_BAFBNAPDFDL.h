#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class AAFBDLFIOCC;
namespace System { class Action; }
namespace System { template <typename T> class Action_1; }

#define IACDMKFJNCH_BAFBNAPDFDL_DFBFGKCEBKP_OFFSET UNITYSDK_OFFSET(0x16580D50)
#define IACDMKFJNCH_BAFBNAPDFDL_EOKBBKOJLFK_OFFSET UNITYSDK_OFFSET(0x16580DB0)
#define IACDMKFJNCH_BAFBNAPDFDL__CTOR_OFFSET UNITYSDK_OFFSET(0x16580D40)

inline static constexpr unsigned int IACDMKFJNCH_BAFBNAPDFDL_TypeDefinitionIndex = 52961;

class IACDMKFJNCH_BAFBNAPDFDL : public ::System::Object
{
public:
	::System::Action_1<::AAFBDLFIOCC*>* LACNGPIHBON; // 0x10
	::System::Action* MFMEIHEEHAM; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IACDMKFJNCH_BAFBNAPDFDL__CTOR_OFFSET))(this);
	}

	::System::Void DFBFGKCEBKP(::AAFBDLFIOCC* PHHDCIKMJBO)
	{
		return ((::System::Void(*)(::PVOID, ::AAFBDLFIOCC*))((::PBYTE)hIl2Cpp + IACDMKFJNCH_BAFBNAPDFDL_DFBFGKCEBKP_OFFSET))(this, PHHDCIKMJBO);
	}

	::System::Void EOKBBKOJLFK(::System::Int32 OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + IACDMKFJNCH_BAFBNAPDFDL_EOKBBKOJLFK_OFFSET))(this, OOFOCBNMLHG);
	}
};
