#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }

#define LGLBDFPPMLF_BKCLPEHCNIN_JFLNMHOIMNH_OFFSET UNITYSDK_OFFSET(0x131B82A0)
#define LGLBDFPPMLF_BKCLPEHCNIN__CTOR_OFFSET UNITYSDK_OFFSET(0x131B8290)

inline static constexpr unsigned int LGLBDFPPMLF_BKCLPEHCNIN_TypeDefinitionIndex = 84557;

class LGLBDFPPMLF_BKCLPEHCNIN : public ::System::Object
{
public:
	::System::Action* GMHDBIGLOOH; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LGLBDFPPMLF_BKCLPEHCNIN__CTOR_OFFSET))(this);
	}

	::System::Void JFLNMHOIMNH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LGLBDFPPMLF_BKCLPEHCNIN_JFLNMHOIMNH_OFFSET))(this);
	}
};
