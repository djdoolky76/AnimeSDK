#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
namespace System { class Action; }
namespace System { template <typename T1, typename T2> class Tuple_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define BGMLGNCIHOA_HHNEKEEDEOH_ADCHMJAEJKK_OFFSET UNITYSDK_OFFSET(0x1833C150)
#define BGMLGNCIHOA_HHNEKEEDEOH__CTOR_OFFSET UNITYSDK_OFFSET(0x1833C140)

inline static constexpr unsigned int BGMLGNCIHOA_HHNEKEEDEOH_TypeDefinitionIndex = 79316;

class BGMLGNCIHOA_HHNEKEEDEOH : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::System::Tuple_2<::System::Int32, ::System::Int32>*>* COABHNEMCFH; // 0x10
	::System::Action* FBOBPCBMJCP; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BGMLGNCIHOA_HHNEKEEDEOH__CTOR_OFFSET))(this);
	}

	::System::Void ADCHMJAEJKK(::CAJPOMFEFDH* KGJJFADDCOI)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + BGMLGNCIHOA_HHNEKEEDEOH_ADCHMJAEJKK_OFFSET))(this, KGJJFADDCOI);
	}
};
