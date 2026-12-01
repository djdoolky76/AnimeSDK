#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
class LLCDNGJDBDO;
namespace System { class Action; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define BGMLGNCIHOA_HOICFNJBAKL_HHELBJHMDKO_OFFSET UNITYSDK_OFFSET(0x16A75580)
#define BGMLGNCIHOA_HOICFNJBAKL_JNNDEGOMKJE_OFFSET UNITYSDK_OFFSET(0x16A75590)
#define BGMLGNCIHOA_HOICFNJBAKL__CTOR_OFFSET UNITYSDK_OFFSET(0x16A75570)

inline static constexpr unsigned int BGMLGNCIHOA_HOICFNJBAKL_TypeDefinitionIndex = 79297;

class BGMLGNCIHOA_HOICFNJBAKL : public ::System::Object
{
public:
	::System::Action* MFMEIHEEHAM; // 0x10
	::System::Action_1<::System::Collections::Generic::List_1<::LLCDNGJDBDO*>*>* LACNGPIHBON; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BGMLGNCIHOA_HOICFNJBAKL__CTOR_OFFSET))(this);
	}

	::System::Void HHELBJHMDKO(::CAJPOMFEFDH* CEJDBPLDPBK)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + BGMLGNCIHOA_HOICFNJBAKL_HHELBJHMDKO_OFFSET))(this, CEJDBPLDPBK);
	}

	::System::Void JNNDEGOMKJE(::CAJPOMFEFDH* CEJDBPLDPBK)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + BGMLGNCIHOA_HOICFNJBAKL_JNNDEGOMKJE_OFFSET))(this, CEJDBPLDPBK);
	}
};
