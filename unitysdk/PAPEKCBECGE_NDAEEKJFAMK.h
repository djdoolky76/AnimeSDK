#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
class DCLGNCDHILP;
namespace System { class Action; }
namespace System { template <typename T> class Action_1; }

#define PAPEKCBECGE_NDAEEKJFAMK_CLNLCMEFFIF_OFFSET UNITYSDK_OFFSET(0x15386080)
#define PAPEKCBECGE_NDAEEKJFAMK_GIFLCFNPCCM_OFFSET UNITYSDK_OFFSET(0x15386070)
#define PAPEKCBECGE_NDAEEKJFAMK__CTOR_OFFSET UNITYSDK_OFFSET(0x15386060)

inline static constexpr unsigned int PAPEKCBECGE_NDAEEKJFAMK_TypeDefinitionIndex = 92009;

class PAPEKCBECGE_NDAEEKJFAMK : public ::System::Object
{
public:
	::System::Action_1<::DCLGNCDHILP*>* FBOBPCBMJCP; // 0x10
	::System::Action* HCJBPBDEPJK; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PAPEKCBECGE_NDAEEKJFAMK__CTOR_OFFSET))(this);
	}

	::System::Void GIFLCFNPCCM(::CAJPOMFEFDH* CEJDBPLDPBK)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + PAPEKCBECGE_NDAEEKJFAMK_GIFLCFNPCCM_OFFSET))(this, CEJDBPLDPBK);
	}

	::System::Void CLNLCMEFFIF(::CAJPOMFEFDH* CEJDBPLDPBK)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + PAPEKCBECGE_NDAEEKJFAMK_CLNLCMEFFIF_OFFSET))(this, CEJDBPLDPBK);
	}
};
