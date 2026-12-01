#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define DMBNAEANFNL_DJKOPBLJDLE_OFFSET UNITYSDK_OFFSET(0x155195D0)
#define DMBNAEANFNL_HKMLBGFLMLM_OFFSET UNITYSDK_OFFSET(0x155194E0)
#define DMBNAEANFNL_IEBHEEAADLI_OFFSET UNITYSDK_OFFSET(0x15519760)
#define DMBNAEANFNL_KEIPELDGDEA_OFFSET UNITYSDK_OFFSET(0x15519490)
#define DMBNAEANFNL_KEJJDPKKHPN_OFFSET UNITYSDK_OFFSET(0x15519710)
#define DMBNAEANFNL_PPMOANFPADG_OFFSET UNITYSDK_OFFSET(0x15519680)
#define DMBNAEANFNL__CTOR_OFFSET UNITYSDK_OFFSET(0x155193D0)

inline static constexpr unsigned int DMBNAEANFNL_TypeDefinitionIndex = 74858;

class DMBNAEANFNL : public ::System::Object
{
public:
	::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::UInt32>* FPKPDDOHGLJ; // 0x10
	::System::UInt32 HOGBGHHADNN; // 0x18
	::System::UInt32 HIEFBLJIGBM; // 0x1C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DMBNAEANFNL__CTOR_OFFSET))(this);
	}

	::System::Boolean KEIPELDGDEA()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + DMBNAEANFNL_KEIPELDGDEA_OFFSET))(this);
	}

	::System::Int32 HKMLBGFLMLM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DMBNAEANFNL_HKMLBGFLMLM_OFFSET))(this);
	}

	::System::Boolean KEJJDPKKHPN()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + DMBNAEANFNL_KEJJDPKKHPN_OFFSET))(this);
	}

	::System::Boolean IEBHEEAADLI()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + DMBNAEANFNL_IEBHEEAADLI_OFFSET))(this);
	}

	::System::Int32 DJKOPBLJDLE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DMBNAEANFNL_DJKOPBLJDLE_OFFSET))(this);
	}

	::System::Int32 PPMOANFPADG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DMBNAEANFNL_PPMOANFPADG_OFFSET))(this);
	}
};
