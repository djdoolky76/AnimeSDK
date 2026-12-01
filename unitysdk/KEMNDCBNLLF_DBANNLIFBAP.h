#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class KEMNDCBNLLF_FLLJNBMEIHC;
class MonoUITableScrollV2;
class UIWidgetGroup;
namespace System { class String; }
namespace System { template <typename T1, typename T2> class Func_2; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define KEMNDCBNLLF_DBANNLIFBAP_GPIJECGMCCI_OFFSET UNITYSDK_OFFSET(0x1C99DDE0)
#define KEMNDCBNLLF_DBANNLIFBAP__CTOR_OFFSET UNITYSDK_OFFSET(0x1C99DDD0)

inline static constexpr unsigned int KEMNDCBNLLF_DBANNLIFBAP_TypeDefinitionIndex = 62893;

class KEMNDCBNLLF_DBANNLIFBAP : public ::System::Object
{
public:
	::System::String* HCGMPNGKPJF; // 0x10
	::System::Collections::Generic::List_1<::System::Object*>* OPFDJFOONOP; // 0x18
	::System::Action_1<::System::Int32>* NBBEPOJABEE; // 0x20
	::System::Func_2<::MonoUITableScrollV2*, ::UIWidgetGroup*>* AJICCLBFLMH; // 0x28
	::System::Collections::Generic::List_1<::System::Collections::Generic::List_1<::System::Object*>*>* BPOKOMBGPHP; // 0x30
	::System::Boolean DOAOHPIIBHN; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KEMNDCBNLLF_DBANNLIFBAP__CTOR_OFFSET))(this);
	}

	::KEMNDCBNLLF_FLLJNBMEIHC* GPIJECGMCCI(::System::Int32 BIOCAHKFBAA)
	{
		return ((::KEMNDCBNLLF_FLLJNBMEIHC*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + KEMNDCBNLLF_DBANNLIFBAP_GPIJECGMCCI_OFFSET))(this, BIOCAHKFBAA);
	}
};
