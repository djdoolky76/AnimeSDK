#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
namespace System { class Action; }
namespace System { template <typename T1, typename T2> class Tuple_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define BGMLGNCIHOA_FPMIIPEIKID_EDMPAMAFGJF_OFFSET UNITYSDK_OFFSET(0x14207620)
#define BGMLGNCIHOA_FPMIIPEIKID__CTOR_OFFSET UNITYSDK_OFFSET(0x14207610)

inline static constexpr unsigned int BGMLGNCIHOA_FPMIIPEIKID_TypeDefinitionIndex = 79343;

class BGMLGNCIHOA_FPMIIPEIKID : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::System::Tuple_2<::System::Int32, ::System::Int32>*>* COABHNEMCFH; // 0x10
	::System::Action* FBOBPCBMJCP; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BGMLGNCIHOA_FPMIIPEIKID__CTOR_OFFSET))(this);
	}

	::System::Void EDMPAMAFGJF(::CAJPOMFEFDH* KGJJFADDCOI)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + BGMLGNCIHOA_FPMIIPEIKID_EDMPAMAFGJF_OFFSET))(this, KGJJFADDCOI);
	}
};
