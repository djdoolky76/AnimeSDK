#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EJMDKIIEEBL.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/ANLDNILGJHN.h"
#include "unitysdk/DIJOHLBLLJA.h"

class BGNCCDINDEE;
class NLBIOBEFOIN;
namespace System { class String; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
template <typename T> class COCEHGKDJEL_1;
template <typename T> class GFGHOPGDOHC_1;

#define MELBEMKPBHC_CEJIKLJEGII_OFFSET UNITYSDK_OFFSET(0x1564FF60)
#define MELBEMKPBHC_EHNLOHPHEMC_OFFSET UNITYSDK_OFFSET(0x1564FC70)
#define MELBEMKPBHC_GBLHGFNHDCB_OFFSET UNITYSDK_OFFSET(0x1564FCC0)
#define MELBEMKPBHC_KDFJBPKFFHM_OFFSET UNITYSDK_OFFSET(0x1564FB60)
#define MELBEMKPBHC_OCBKAGJIFII_OFFSET UNITYSDK_OFFSET(0x1564FBB0)
#define MELBEMKPBHC__CTOR_OFFSET UNITYSDK_OFFSET(0x1564F950)

inline static constexpr unsigned int MELBEMKPBHC_TypeDefinitionIndex = 46709;

class MELBEMKPBHC : public ::System::Object
{
public:
	::System::String* FFMFDFDGFND; // 0x10
	::COCEHGKDJEL_1<::EJMDKIIEEBL>* MOIHDJHOFEM; // 0x18
	::GFGHOPGDOHC_1<::System::Boolean>* GFBDIPBPFHI; // 0x20
	::NLBIOBEFOIN* EPCKGHLJAFP; // 0x28
	::UnityEngine::UI::Extension::UILocalizationText* BIMHFFJEMLA; // 0x30
	::System::Boolean LAGMAMDEBLP; // 0x38
	::System::Boolean MGGHPIHABBN; // 0x39

	::System::Void _ctor(::COCEHGKDJEL_1<::EJMDKIIEEBL>* KGCEBLMAJAJ, ::UnityEngine::UI::Extension::UILocalizationText* KDGLIEKCDJB, ::DIJOHLBLLJA& OFBPAKBGPOJ, ::GFGHOPGDOHC_1<::System::Boolean>* GJKCNGDGFBK)
	{
		return ((::System::Void(*)(::PVOID, ::COCEHGKDJEL_1<::EJMDKIIEEBL>*, ::UnityEngine::UI::Extension::UILocalizationText*, ::DIJOHLBLLJA&, ::GFGHOPGDOHC_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + MELBEMKPBHC__CTOR_OFFSET))(this, KGCEBLMAJAJ, KDGLIEKCDJB, OFBPAKBGPOJ, GJKCNGDGFBK);
	}

	::System::Void KDFJBPKFFHM(::BGNCCDINDEE* JFOCNGJBBPF)
	{
		return ((::System::Void(*)(::PVOID, ::BGNCCDINDEE*))((::PBYTE)hIl2Cpp + MELBEMKPBHC_KDFJBPKFFHM_OFFSET))(this, JFOCNGJBBPF);
	}

	::System::Void EHNLOHPHEMC(::BGNCCDINDEE* JFOCNGJBBPF)
	{
		return ((::System::Void(*)(::PVOID, ::BGNCCDINDEE*))((::PBYTE)hIl2Cpp + MELBEMKPBHC_EHNLOHPHEMC_OFFSET))(this, JFOCNGJBBPF);
	}

	::System::Void GBLHGFNHDCB(::ANLDNILGJHN& DNDEDPBHDOD, ::BGNCCDINDEE* JFOCNGJBBPF)
	{
		return ((::System::Void(*)(::PVOID, ::ANLDNILGJHN&, ::BGNCCDINDEE*))((::PBYTE)hIl2Cpp + MELBEMKPBHC_GBLHGFNHDCB_OFFSET))(this, DNDEDPBHDOD, JFOCNGJBBPF);
	}

	::System::Void OCBKAGJIFII()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MELBEMKPBHC_OCBKAGJIFII_OFFSET))(this);
	}

	::System::Void CEJIKLJEGII(::ANLDNILGJHN& DNDEDPBHDOD, ::BGNCCDINDEE* JFOCNGJBBPF)
	{
		return ((::System::Void(*)(::PVOID, ::ANLDNILGJHN&, ::BGNCCDINDEE*))((::PBYTE)hIl2Cpp + MELBEMKPBHC_CEJIKLJEGII_OFFSET))(this, DNDEDPBHDOD, JFOCNGJBBPF);
	}
};
