#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KFGLMHADLPE.h"
#include "unitysdk/System/Object.h"

class BFBDGGBNINK;
class HCIELBPBFAP;
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define BBGPEJKCNMK_KEDGECEINPF_OFFSET UNITYSDK_OFFSET(0x14C60A80)
#define BBGPEJKCNMK_LFLNBAGADNP_1_OFFSET UNITYSDK_OFFSET(0x14C60B50)
#define BBGPEJKCNMK_LFLNBAGADNP_OFFSET UNITYSDK_OFFSET(0x14C608E0)
#define BBGPEJKCNMK__CTOR_OFFSET UNITYSDK_OFFSET(0x14C60780)

inline static constexpr unsigned int BBGPEJKCNMK_TypeDefinitionIndex = 91845;

class BBGPEJKCNMK : public ::System::Object
{
public:
	::System::Collections::Generic::Dictionary_2<::KFGLMHADLPE, ::HCIELBPBFAP*>* IHGLIEEALJJ; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BBGPEJKCNMK__CTOR_OFFSET))(this);
	}

	::HCIELBPBFAP* LFLNBAGADNP(::KFGLMHADLPE& HKOLGMHAPAM)
	{
		return ((::HCIELBPBFAP*(*)(::PVOID, ::KFGLMHADLPE&))((::PBYTE)hIl2Cpp + BBGPEJKCNMK_LFLNBAGADNP_OFFSET))(this, HKOLGMHAPAM);
	}

	::System::Boolean KEDGECEINPF(::KFGLMHADLPE& HKOLGMHAPAM)
	{
		return ((::System::Boolean(*)(::PVOID, ::KFGLMHADLPE&))((::PBYTE)hIl2Cpp + BBGPEJKCNMK_KEDGECEINPF_OFFSET))(this, HKOLGMHAPAM);
	}

	::HCIELBPBFAP* LFLNBAGADNP_1(::System::Collections::Generic::List_1<::BFBDGGBNINK*>* DEACLNDHFIG)
	{
		return ((::HCIELBPBFAP*(*)(::PVOID, ::System::Collections::Generic::List_1<::BFBDGGBNINK*>*))((::PBYTE)hIl2Cpp + BBGPEJKCNMK_LFLNBAGADNP_1_OFFSET))(this, DEACLNDHFIG);
	}
};
