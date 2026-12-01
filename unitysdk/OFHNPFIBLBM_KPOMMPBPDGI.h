#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class IBBBEGPEFAM;
namespace MoleMole { class UIMiddleTip; }
namespace System { template <typename T1, typename T2> class Func_2; }

#define OFHNPFIBLBM_KPOMMPBPDGI_MDDFCPAJFIM_OFFSET UNITYSDK_OFFSET(0x19570440)
#define OFHNPFIBLBM_KPOMMPBPDGI__CTOR_OFFSET UNITYSDK_OFFSET(0x19570430)

inline static constexpr unsigned int OFHNPFIBLBM_KPOMMPBPDGI_TypeDefinitionIndex = 54466;

class OFHNPFIBLBM_KPOMMPBPDGI : public ::System::Object
{
public:
	::System::Func_2<::IBBBEGPEFAM*, ::System::Boolean>* KDIGOLHHNFB; // 0x10
	::System::Func_2<::MoleMole::UIMiddleTip*, ::System::Boolean>* FLECECGLAEC; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OFHNPFIBLBM_KPOMMPBPDGI__CTOR_OFFSET))(this);
	}

	::System::Boolean MDDFCPAJFIM(::IBBBEGPEFAM* CEJDBPLDPBK)
	{
		return ((::System::Boolean(*)(::PVOID, ::IBBBEGPEFAM*))((::PBYTE)hIl2Cpp + OFHNPFIBLBM_KPOMMPBPDGI_MDDFCPAJFIM_OFFSET))(this, CEJDBPLDPBK);
	}
};
