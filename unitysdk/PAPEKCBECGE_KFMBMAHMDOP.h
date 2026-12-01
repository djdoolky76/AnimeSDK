#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
class KNDFNJCICKA;
namespace System { class Action; }
namespace System { template <typename T> class Action_1; }

#define PAPEKCBECGE_KFMBMAHMDOP_DBEOICDCHHJ_OFFSET UNITYSDK_OFFSET(0x1CF137B0)
#define PAPEKCBECGE_KFMBMAHMDOP_PADONCKNKHD_OFFSET UNITYSDK_OFFSET(0x1CF137C0)
#define PAPEKCBECGE_KFMBMAHMDOP__CTOR_OFFSET UNITYSDK_OFFSET(0x1CF137A0)

inline static constexpr unsigned int PAPEKCBECGE_KFMBMAHMDOP_TypeDefinitionIndex = 92004;

class PAPEKCBECGE_KFMBMAHMDOP : public ::System::Object
{
public:
	::System::Action* HCJBPBDEPJK; // 0x10
	::System::Action_1<::KNDFNJCICKA*>* FBOBPCBMJCP; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PAPEKCBECGE_KFMBMAHMDOP__CTOR_OFFSET))(this);
	}

	::System::Void DBEOICDCHHJ(::CAJPOMFEFDH* CEJDBPLDPBK)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + PAPEKCBECGE_KFMBMAHMDOP_DBEOICDCHHJ_OFFSET))(this, CEJDBPLDPBK);
	}

	::System::Void PADONCKNKHD(::CAJPOMFEFDH* CEJDBPLDPBK)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + PAPEKCBECGE_KFMBMAHMDOP_PADONCKNKHD_OFFSET))(this, CEJDBPLDPBK);
	}
};
