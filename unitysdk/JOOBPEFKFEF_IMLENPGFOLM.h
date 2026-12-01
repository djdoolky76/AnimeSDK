#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class JOOBPEFKFEF;
namespace System { class Action; }

#define JOOBPEFKFEF_IMLENPGFOLM_NCNFMAHJCGJ_OFFSET UNITYSDK_OFFSET(0x14AA9720)
#define JOOBPEFKFEF_IMLENPGFOLM__CTOR_OFFSET UNITYSDK_OFFSET(0x14AA9710)

inline static constexpr unsigned int JOOBPEFKFEF_IMLENPGFOLM_TypeDefinitionIndex = 63463;

class JOOBPEFKFEF_IMLENPGFOLM : public ::System::Object
{
public:
	::JOOBPEFKFEF* FNBOEMNMCMG; // 0x10
	::System::Action* FBOBPCBMJCP; // 0x18
	::System::UInt32 LKPLLCPOEFH; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JOOBPEFKFEF_IMLENPGFOLM__CTOR_OFFSET))(this);
	}

	::System::Void NCNFMAHJCGJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JOOBPEFKFEF_IMLENPGFOLM_NCNFMAHJCGJ_OFFSET))(this);
	}
};
