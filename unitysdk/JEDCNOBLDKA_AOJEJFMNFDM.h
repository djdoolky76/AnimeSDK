#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
class JJANIBFFJMK;
namespace System { template <typename T> class Action_1; }

#define JEDCNOBLDKA_AOJEJFMNFDM_KGMCBABNFJO_OFFSET UNITYSDK_OFFSET(0x14C23260)
#define JEDCNOBLDKA_AOJEJFMNFDM_KIFCANJHJOD_OFFSET UNITYSDK_OFFSET(0x14C231F0)
#define JEDCNOBLDKA_AOJEJFMNFDM__CTOR_OFFSET UNITYSDK_OFFSET(0x14C231E0)

inline static constexpr unsigned int JEDCNOBLDKA_AOJEJFMNFDM_TypeDefinitionIndex = 80783;

class JEDCNOBLDKA_AOJEJFMNFDM : public ::System::Object
{
public:
	::System::Action_1<::JJANIBFFJMK*>* AJICOLNMHCO; // 0x10
	::System::Action_1<::JJANIBFFJMK*>* GGLIFLCPICC; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JEDCNOBLDKA_AOJEJFMNFDM__CTOR_OFFSET))(this);
	}

	::System::Void KIFCANJHJOD(::CAJPOMFEFDH* KGJJFADDCOI)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + JEDCNOBLDKA_AOJEJFMNFDM_KIFCANJHJOD_OFFSET))(this, KGJJFADDCOI);
	}

	::System::Void KGMCBABNFJO(::CAJPOMFEFDH* KGJJFADDCOI)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + JEDCNOBLDKA_AOJEJFMNFDM_KGMCBABNFJO_OFFSET))(this, KGJJFADDCOI);
	}
};
