#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
class LLCDNGJDBDO;
namespace System { class Action; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define EEOPKLPJFEO_DGHBAJILIEE_FBBPHPNJDFI_OFFSET UNITYSDK_OFFSET(0x14456280)
#define EEOPKLPJFEO_DGHBAJILIEE_HMGEMALIHEC_OFFSET UNITYSDK_OFFSET(0x14456580)
#define EEOPKLPJFEO_DGHBAJILIEE__CTOR_OFFSET UNITYSDK_OFFSET(0x14456270)

inline static constexpr unsigned int EEOPKLPJFEO_DGHBAJILIEE_TypeDefinitionIndex = 67635;

class EEOPKLPJFEO_DGHBAJILIEE : public ::System::Object
{
public:
	::System::Action_1<::System::Collections::Generic::List_1<::LLCDNGJDBDO*>*>* LACNGPIHBON; // 0x10
	::System::Action* MFMEIHEEHAM; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EEOPKLPJFEO_DGHBAJILIEE__CTOR_OFFSET))(this);
	}

	::System::Void FBBPHPNJDFI(::CAJPOMFEFDH* KGJJFADDCOI)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + EEOPKLPJFEO_DGHBAJILIEE_FBBPHPNJDFI_OFFSET))(this, KGJJFADDCOI);
	}

	::System::Void HMGEMALIHEC(::CAJPOMFEFDH* OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + EEOPKLPJFEO_DGHBAJILIEE_HMGEMALIHEC_OFFSET))(this, OOFOCBNMLHG);
	}
};
