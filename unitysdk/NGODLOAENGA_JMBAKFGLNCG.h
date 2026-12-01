#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }
namespace System { template <typename T> class Func_1; }

#define NGODLOAENGA_JMBAKFGLNCG_OBJOHEMNKHD_OFFSET UNITYSDK_OFFSET(0x140E0900)
#define NGODLOAENGA_JMBAKFGLNCG__CTOR_OFFSET UNITYSDK_OFFSET(0x140E08F0)

inline static constexpr unsigned int NGODLOAENGA_JMBAKFGLNCG_TypeDefinitionIndex = 39662;

class NGODLOAENGA_JMBAKFGLNCG : public ::System::Object
{
public:
	::System::Func_1<::System::Object*>* FJAIFGACJJF; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NGODLOAENGA_JMBAKFGLNCG__CTOR_OFFSET))(this);
	}

	::System::Void OBJOHEMNKHD(::System::Boolean HFNJIODCBFM, ::System::Boolean JAKPMONBELA, ::System::Action* HNLDCINPCBM)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::Boolean, ::System::Action*))((::PBYTE)hIl2Cpp + NGODLOAENGA_JMBAKFGLNCG_OBJOHEMNKHD_OFFSET))(this, HFNJIODCBFM, JAKPMONBELA, HNLDCINPCBM);
	}
};
