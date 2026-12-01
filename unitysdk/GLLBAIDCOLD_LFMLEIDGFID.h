#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GLLBAIDCOLD_KJCPFLOFFFG.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/LayerMask.h"
#include "unitysdk/UnityEngine/Vector3.h"

#define GLLBAIDCOLD_LFMLEIDGFID_IFAPMIKNOEO_OFFSET UNITYSDK_OFFSET(0x76FEF0)
#define GLLBAIDCOLD_LFMLEIDGFID_JCMIJODKEIJ_OFFSET UNITYSDK_OFFSET(0x83A890)

inline static constexpr unsigned int GLLBAIDCOLD_LFMLEIDGFID_TypeDefinitionIndex = 72824;

struct alignas(4) GLLBAIDCOLD_LFMLEIDGFID
{
	::GLLBAIDCOLD_KJCPFLOFFFG AJILGCOBPEC; // 0x10
	::GLLBAIDCOLD_KJCPFLOFFFG MHMBHBOPCOE; // 0x24
	::UnityEngine::Vector3 MMHPFCCKGKJ; // 0x38
	::System::Single HJJFNIJOBKB; // 0x44
	::System::Single BDAKHNMOCEK; // 0x48
	::System::Single JELIGILGLKD; // 0x4C
	::System::Single ECOBEGHBJML; // 0x50
	::System::Boolean PJIDFIIHCCN; // 0x54
	::System::Byte _padding0[0x3];
	::UnityEngine::LayerMask HOKNIGLMBCK; // 0x58

	::System::Single IFAPMIKNOEO()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + GLLBAIDCOLD_LFMLEIDGFID_IFAPMIKNOEO_OFFSET))(this);
	}

	::System::Single JCMIJODKEIJ()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + GLLBAIDCOLD_LFMLEIDGFID_JCMIJODKEIJ_OFFSET))(this);
	}
};
