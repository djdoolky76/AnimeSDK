#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
class PKBJHJAPLKB;
namespace System { template <typename T> class Action_1; }

#define LBBOHBNLMOG_NEINMBDKLAH_EFPICDCPGPB_OFFSET UNITYSDK_OFFSET(0x168EF000)
#define LBBOHBNLMOG_NEINMBDKLAH__CTOR_OFFSET UNITYSDK_OFFSET(0x168EEFF0)

inline static constexpr unsigned int LBBOHBNLMOG_NEINMBDKLAH_TypeDefinitionIndex = 90405;

class LBBOHBNLMOG_NEINMBDKLAH : public ::System::Object
{
public:
	::System::Action_1<::PKBJHJAPLKB*>* GDNNCNNHOIB; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LBBOHBNLMOG_NEINMBDKLAH__CTOR_OFFSET))(this);
	}

	::System::Void EFPICDCPGPB(::CAJPOMFEFDH* CEJDBPLDPBK)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + LBBOHBNLMOG_NEINMBDKLAH_EFPICDCPGPB_OFFSET))(this, CEJDBPLDPBK);
	}
};
