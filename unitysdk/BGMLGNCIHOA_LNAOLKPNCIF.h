#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
class ENJNOJBMFFB;
namespace System { template <typename T> class Action_1; }

#define BGMLGNCIHOA_LNAOLKPNCIF_ABEDKNAEHIP_OFFSET UNITYSDK_OFFSET(0x17DED020)
#define BGMLGNCIHOA_LNAOLKPNCIF_HBGDPBIFGHH_OFFSET UNITYSDK_OFFSET(0x17DED090)
#define BGMLGNCIHOA_LNAOLKPNCIF__CTOR_OFFSET UNITYSDK_OFFSET(0x17DED010)

inline static constexpr unsigned int BGMLGNCIHOA_LNAOLKPNCIF_TypeDefinitionIndex = 79295;

class BGMLGNCIHOA_LNAOLKPNCIF : public ::System::Object
{
public:
	::System::Action_1<::ENJNOJBMFFB*>* LACNGPIHBON; // 0x10
	::System::Action_1<::ENJNOJBMFFB*>* BIOHJAKCKMP; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BGMLGNCIHOA_LNAOLKPNCIF__CTOR_OFFSET))(this);
	}

	::System::Void ABEDKNAEHIP(::CAJPOMFEFDH* MCEDDBJIHHF)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + BGMLGNCIHOA_LNAOLKPNCIF_ABEDKNAEHIP_OFFSET))(this, MCEDDBJIHHF);
	}

	::System::Void HBGDPBIFGHH(::CAJPOMFEFDH* KGJJFADDCOI)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + BGMLGNCIHOA_LNAOLKPNCIF_HBGDPBIFGHH_OFFSET))(this, KGJJFADDCOI);
	}
};
