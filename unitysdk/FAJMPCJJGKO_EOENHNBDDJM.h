#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FMJCPHAPPMI.h"
#include "unitysdk/GDFACCLFDIE.h"
#include "unitysdk/System/Object.h"

class FAJMPCJJGKO;
namespace System { template <typename T> class Action_1; }

#define FAJMPCJJGKO_EOENHNBDDJM__CTOR_OFFSET UNITYSDK_OFFSET(0x171B6570)

inline static constexpr unsigned int FAJMPCJJGKO_EOENHNBDDJM_TypeDefinitionIndex = 90133;

class FAJMPCJJGKO_EOENHNBDDJM : public ::System::Object
{
public:
	::FAJMPCJJGKO* FNBOEMNMCMG; // 0x10
	::GDFACCLFDIE JHNCAEEKGPK; // 0x18
	::System::Action_1<::FMJCPHAPPMI>* FBOBPCBMJCP; // 0x30
	::System::Boolean MENNGOJJMGJ; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FAJMPCJJGKO_EOENHNBDDJM__CTOR_OFFSET))(this);
	}
};
