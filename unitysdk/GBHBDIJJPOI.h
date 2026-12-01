#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EHCKBJPCIBN.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define GBHBDIJJPOI_AFLDHCBBKGD_OFFSET UNITYSDK_OFFSET(0x13BF0270)
#define GBHBDIJJPOI_AOEAMACFBGD_OFFSET UNITYSDK_OFFSET(0x13BF06B0)
#define GBHBDIJJPOI_EKAJAGDOCIO_OFFSET UNITYSDK_OFFSET(0x13BF01C0)
#define GBHBDIJJPOI_ENDIJGMFFAN_OFFSET UNITYSDK_OFFSET(0x13BF04D0)
#define GBHBDIJJPOI_HLGHNMJBOGA_OFFSET UNITYSDK_OFFSET(0x13BF0170)
#define GBHBDIJJPOI_HNGIGFPCPCM_OFFSET UNITYSDK_OFFSET(0x13BEFFC0)
#define GBHBDIJJPOI_INFCNCCOOGG_OFFSET UNITYSDK_OFFSET(0x13BF07E0)
#define GBHBDIJJPOI_LPJALPHEEOG_OFFSET UNITYSDK_OFFSET(0x13BF0600)
#define GBHBDIJJPOI_NPFOOBBEHKP_OFFSET UNITYSDK_OFFSET(0x13BF03A0)
#define GBHBDIJJPOI_PDAGLIECNBH_OFFSET UNITYSDK_OFFSET(0x13BEFF80)
#define GBHBDIJJPOI__CTOR_OFFSET UNITYSDK_OFFSET(0x13BF0110)

inline static constexpr unsigned int GBHBDIJJPOI_TypeDefinitionIndex = 57231;

class GBHBDIJJPOI : public ::System::Object
{
public:
	::System::String* BGAOHLJBMDO; // 0x10
	::System::Collections::Generic::List_1<::EHCKBJPCIBN>* CINJOELMLKI; // 0x18
	::System::Collections::Generic::List_1<::EHCKBJPCIBN>* JACJEPDEPJC; // 0x20
	::System::Collections::Generic::List_1<::EHCKBJPCIBN>* MGFNEIEIMCB; // 0x28
	::System::Collections::Generic::List_1<::EHCKBJPCIBN>* AAKMGCFCNCI; // 0x30
	::EHCKBJPCIBN GFOAEPAOLGP; // 0x38
	::EHCKBJPCIBN LBIBNCKJAOE; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GBHBDIJJPOI__CTOR_OFFSET))(this);
	}

	::System::Void PDAGLIECNBH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GBHBDIJJPOI_PDAGLIECNBH_OFFSET))(this);
	}

	::System::Void HNGIGFPCPCM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GBHBDIJJPOI_HNGIGFPCPCM_OFFSET))(this);
	}

	::System::Void HLGHNMJBOGA(::EHCKBJPCIBN& MGCHIPOCFEC)
	{
		return ((::System::Void(*)(::PVOID, ::EHCKBJPCIBN&))((::PBYTE)hIl2Cpp + GBHBDIJJPOI_HLGHNMJBOGA_OFFSET))(this, MGCHIPOCFEC);
	}

	::System::Void EKAJAGDOCIO(::EHCKBJPCIBN& KAGONLJBFGO)
	{
		return ((::System::Void(*)(::PVOID, ::EHCKBJPCIBN&))((::PBYTE)hIl2Cpp + GBHBDIJJPOI_EKAJAGDOCIO_OFFSET))(this, KAGONLJBFGO);
	}

	::System::Boolean AFLDHCBBKGD(::System::Int32 GGNPBLNMLIA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + GBHBDIJJPOI_AFLDHCBBKGD_OFFSET))(this, GGNPBLNMLIA);
	}

	::System::Int32 NPFOOBBEHKP(::System::Int32 LOFDOPDOGIH)
	{
		return ((::System::Int32(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + GBHBDIJJPOI_NPFOOBBEHKP_OFFSET))(this, LOFDOPDOGIH);
	}

	::System::Boolean ENDIJGMFFAN(::System::Int32 LGLNFHMGCIJ)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + GBHBDIJJPOI_ENDIJGMFFAN_OFFSET))(this, LGLNFHMGCIJ);
	}

	::System::Void LPJALPHEEOG(::EHCKBJPCIBN& MAALELCHJMN)
	{
		return ((::System::Void(*)(::PVOID, ::EHCKBJPCIBN&))((::PBYTE)hIl2Cpp + GBHBDIJJPOI_LPJALPHEEOG_OFFSET))(this, MAALELCHJMN);
	}

	::System::Int32 AOEAMACFBGD(::System::Int32 OOFBMLCLJPG)
	{
		return ((::System::Int32(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + GBHBDIJJPOI_AOEAMACFBGD_OFFSET))(this, OOFBMLCLJPG);
	}

	::System::Void INFCNCCOOGG(::EHCKBJPCIBN& PLKLDCKINMA)
	{
		return ((::System::Void(*)(::PVOID, ::EHCKBJPCIBN&))((::PBYTE)hIl2Cpp + GBHBDIJJPOI_INFCNCCOOGG_OFFSET))(this, PLKLDCKINMA);
	}
};
