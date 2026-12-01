#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define NGODLOAENGA_HGPFFGPPEND_HJMJMJADDFF_OFFSET UNITYSDK_OFFSET(0x14FED080)
#define NGODLOAENGA_HGPFFGPPEND__CTOR_OFFSET UNITYSDK_OFFSET(0x14FED070)

inline static constexpr unsigned int NGODLOAENGA_HGPFFGPPEND_TypeDefinitionIndex = 39660;

class NGODLOAENGA_HGPFFGPPEND : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::System::Object*>* BKJNLBKDKBM; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NGODLOAENGA_HGPFFGPPEND__CTOR_OFFSET))(this);
	}

	::System::Void HJMJMJADDFF(::System::Boolean HFNJIODCBFM, ::System::Boolean JAKPMONBELA, ::System::Action* HNLDCINPCBM)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::Boolean, ::System::Action*))((::PBYTE)hIl2Cpp + NGODLOAENGA_HGPFFGPPEND_HJMJMJADDFF_OFFSET))(this, HFNJIODCBFM, JAKPMONBELA, HNLDCINPCBM);
	}
};
