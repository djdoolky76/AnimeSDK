#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BHJNPIFBPNB_CJHEJPBCKFH.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine { class Transform; }

#define BHJNPIFBPNB_CMLFKKBKPEF_OFFSET UNITYSDK_OFFSET(0x14207E40)
#define BHJNPIFBPNB_DLEDHKBDJJJ_OFFSET UNITYSDK_OFFSET(0x14207E30)
#define BHJNPIFBPNB_EHAKHCGAJEI_OFFSET UNITYSDK_OFFSET(0x14207E90)
#define BHJNPIFBPNB_HCBCPAIJKJP_OFFSET UNITYSDK_OFFSET(0x14207D10)
#define BHJNPIFBPNB_LNGEAACMLEP_OFFSET UNITYSDK_OFFSET(0x14207AB0)
#define BHJNPIFBPNB_MPMONAAKFJP_OFFSET UNITYSDK_OFFSET(0x14207D60)
#define BHJNPIFBPNB_NIJPMIEKILA_OFFSET UNITYSDK_OFFSET(0x14207A50)
#define BHJNPIFBPNB__CTOR_OFFSET UNITYSDK_OFFSET(0x14207A40)

inline static constexpr unsigned int BHJNPIFBPNB_TypeDefinitionIndex = 81961;

class BHJNPIFBPNB : public ::System::Object
{
public:
	::UnityEngine::Transform* PILOOAJFMNJ; // 0x10
	::System::Single ODLKHDOCOJL; // 0x18
	::System::Boolean BFHANICFMMF; // 0x1C
	::System::Boolean DIOFDBOBLMD; // 0x1D
	::System::Byte _padding0[0x2];
	::BHJNPIFBPNB_CJHEJPBCKFH MAGDBKFLIMG; // 0x20
	::System::Int32 BKHODJOOBMH; // 0x24
	::System::Single NGOCPEOMMPJ; // 0x28
	::System::Int32 PJLOOFBOMMD; // 0x2C
	::System::Single PBHIBPLEDBO; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BHJNPIFBPNB__CTOR_OFFSET))(this);
	}

	::System::Void NIJPMIEKILA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BHJNPIFBPNB_NIJPMIEKILA_OFFSET))(this);
	}

	::System::Void LNGEAACMLEP(::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + BHJNPIFBPNB_LNGEAACMLEP_OFFSET))(this, JIFKLPMPILA);
	}

	::System::Boolean HCBCPAIJKJP()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BHJNPIFBPNB_HCBCPAIJKJP_OFFSET))(this);
	}

	::System::Boolean DLEDHKBDJJJ()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BHJNPIFBPNB_DLEDHKBDJJJ_OFFSET))(this);
	}

	::System::Void MPMONAAKFJP(::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + BHJNPIFBPNB_MPMONAAKFJP_OFFSET))(this, JIFKLPMPILA);
	}

	::System::Boolean CMLFKKBKPEF()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BHJNPIFBPNB_CMLFKKBKPEF_OFFSET))(this);
	}

	::System::Void EHAKHCGAJEI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BHJNPIFBPNB_EHAKHCGAJEI_OFFSET))(this);
	}
};
