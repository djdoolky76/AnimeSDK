#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
class LLCDNGJDBDO;
namespace System { class Action; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define EEOPKLPJFEO_KDKDDJGMEBN_FPLEKLEJBNM_OFFSET UNITYSDK_OFFSET(0x19B80440)
#define EEOPKLPJFEO_KDKDDJGMEBN_IKFLOLLNAHI_OFFSET UNITYSDK_OFFSET(0x19B80430)
#define EEOPKLPJFEO_KDKDDJGMEBN__CTOR_OFFSET UNITYSDK_OFFSET(0x19B80420)

inline static constexpr unsigned int EEOPKLPJFEO_KDKDDJGMEBN_TypeDefinitionIndex = 67632;

class EEOPKLPJFEO_KDKDDJGMEBN : public ::System::Object
{
public:
	::System::Action* MFMEIHEEHAM; // 0x10
	::System::Action_1<::System::Collections::Generic::List_1<::LLCDNGJDBDO*>*>* LACNGPIHBON; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EEOPKLPJFEO_KDKDDJGMEBN__CTOR_OFFSET))(this);
	}

	::System::Void IKFLOLLNAHI(::CAJPOMFEFDH* OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + EEOPKLPJFEO_KDKDDJGMEBN_IKFLOLLNAHI_OFFSET))(this, OOFOCBNMLHG);
	}

	::System::Void FPLEKLEJBNM(::CAJPOMFEFDH* KGJJFADDCOI)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + EEOPKLPJFEO_KDKDDJGMEBN_FPLEKLEJBNM_OFFSET))(this, KGJJFADDCOI);
	}
};
