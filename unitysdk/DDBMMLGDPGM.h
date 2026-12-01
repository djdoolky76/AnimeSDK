#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class OEIAGFPJNFA;
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define DDBMMLGDPGM_DMMCIGNGPDK_OFFSET UNITYSDK_OFFSET(0x15BA1650)
#define DDBMMLGDPGM_EBEPCIFFANE_OFFSET UNITYSDK_OFFSET(0x15BA1280)
#define DDBMMLGDPGM_OILJGKHKADC_OFFSET UNITYSDK_OFFSET(0x15BA12C0)
#define DDBMMLGDPGM_OMLMMJIPPNA_OFFSET UNITYSDK_OFFSET(0x15BA15C0)
#define DDBMMLGDPGM_PMMGEHELIKK_OFFSET UNITYSDK_OFFSET(0x15BA1320)
#define DDBMMLGDPGM_PNKAAABHGPL_OFFSET UNITYSDK_OFFSET(0x15BA1530)
#define DDBMMLGDPGM__CTOR_OFFSET UNITYSDK_OFFSET(0x15BA1310)

inline static constexpr unsigned int DDBMMLGDPGM_TypeDefinitionIndex = 65949;

class DDBMMLGDPGM : public ::System::Object
{
public:
	::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Int32>* MDFAPBGMKPJ; // 0x10
	::System::Collections::Generic::HashSet_1<::System::UInt32>* LBEIGFPOEHG; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DDBMMLGDPGM__CTOR_OFFSET))(this);
	}

	::System::Void EBEPCIFFANE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DDBMMLGDPGM_EBEPCIFFANE_OFFSET))(this);
	}

	::System::Void OILJGKHKADC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DDBMMLGDPGM_OILJGKHKADC_OFFSET))(this);
	}

	::System::Void PMMGEHELIKK(::OEIAGFPJNFA* GCDGJBEHJII)
	{
		return ((::System::Void(*)(::PVOID, ::OEIAGFPJNFA*))((::PBYTE)hIl2Cpp + DDBMMLGDPGM_PMMGEHELIKK_OFFSET))(this, GCDGJBEHJII);
	}

	::System::Void PNKAAABHGPL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DDBMMLGDPGM_PNKAAABHGPL_OFFSET))(this);
	}

	::System::Int32 OMLMMJIPPNA(::System::UInt32 GJAIDBBKNBF)
	{
		return ((::System::Int32(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + DDBMMLGDPGM_OMLMMJIPPNA_OFFSET))(this, GJAIDBBKNBF);
	}

	::System::Void DMMCIGNGPDK(::System::UInt32 GJAIDBBKNBF, ::System::Int32 BNAKFKHPKDO, ::System::Boolean JCAOHPGFHDC)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + DDBMMLGDPGM_DMMCIGNGPDK_OFFSET))(this, GJAIDBBKNBF, BNAKFKHPKDO, JCAOHPGFHDC);
	}
};
