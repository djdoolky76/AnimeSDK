#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ABOAIIFNBEF.h"
#include "unitysdk/CNEJMBAMAGK.h"
#include "unitysdk/LJEHLIOHEIF.h"
#include "unitysdk/System/ValueTuple_2.h"
#include "unitysdk/UnityEngine/LayerMask.h"

class JHCCGCALPPG;
namespace MoleMole::Config { class HackChargeConfig; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define ODFHHJICIPE_DIOHMLKHOHL_OFFSET UNITYSDK_OFFSET(0x149F4730)
#define ODFHHJICIPE_GETCLASSID_OFFSET UNITYSDK_OFFSET(0x149F42D0)
#define ODFHHJICIPE_GNKOMIEMKDG_OFFSET UNITYSDK_OFFSET(0x149F47C0)
#define ODFHHJICIPE_IDFEPCNFCDM_OFFSET UNITYSDK_OFFSET(0x149F44D0)
#define ODFHHJICIPE_ONCLEAN_OFFSET UNITYSDK_OFFSET(0x149F3F40)
#define ODFHHJICIPE__CCTOR_OFFSET UNITYSDK_OFFSET(0x149F4320)
#define ODFHHJICIPE__CTOR_OFFSET UNITYSDK_OFFSET(0x149F43B0)

inline static constexpr unsigned int ODFHHJICIPE_TypeDefinitionIndex = 87544;

class ODFHHJICIPE : public ::ABOAIIFNBEF
{
public:
	static ::System::Single* StaticGet_OGOEJOPABLH()
	{
		return (::System::Single*)Il2CppClass::FromTypeDefinitionIndex(ODFHHJICIPE_TypeDefinitionIndex)->GetStaticField(0x14A30);
	}
	static ::System::Int32* StaticGet_LCLLBNEJKAH()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ODFHHJICIPE_TypeDefinitionIndex)->GetStaticField(0x14A34);
	}
	// static const ::System::Int32 FKGEPDNENDL = 0x97; // 0x0
	::System::String* KFPDLPGDPCG; // 0x48
	::System::String* EMPNNGHDOLF; // 0x50
	::JHCCGCALPPG* PMJFAAPNECG; // 0x58
	::System::Collections::Generic::List_1<::System::String*>* IHIONEAMFAJ; // 0x60
	::System::String* GDECOBJPMAO; // 0x68
	::System::String* FHEOJBDPELM; // 0x70
	::LJEHLIOHEIF FHIDAJPGAJK; // 0x78
	::System::String* MHHNFIDGDHB; // 0x90
	::System::String* NOGAOCAKDDO; // 0x98
	::System::String* MBOHJMKABBK; // 0xA0
	::System::String* MNMEKIDPIBF; // 0xA8
	::System::String* JAIOKBLBLGI; // 0xB0
	::System::Collections::Generic::List_1<::LJEHLIOHEIF>* BDNHFBKBJIG; // 0xB8
	::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::ValueTuple_2<::System::Single, ::System::Boolean>>* KNENNKICCEJ; // 0xC0
	::System::Single DLCJDKGIPKI; // 0xC8
	::CNEJMBAMAGK PGEAKFKJINP; // 0xCC
	::System::Single OHKDJLDGBEE; // 0xD0
	::System::Single NNJIINFKCHN; // 0xD4
	::System::Single DPICGKOPKDN; // 0xD8
	::CNEJMBAMAGK MILBLDMMKKJ; // 0xDC
	::System::Single NBJPFFKOHMG; // 0xE0
	::System::Single KJHAKFAFPKI; // 0xE4
	::System::Single ENFOPHGGPLK; // 0xE8
	::System::Boolean LLGDFBNPIKB; // 0xEC
	::System::Boolean DPJIDMMGLJG; // 0xED
	::System::Byte _padding0[0x2];
	::System::Single PKGGFAPNMKG; // 0xF0
	::UnityEngine::LayerMask NGOBPDCBFEJ; // 0xF4

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + ODFHHJICIPE__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ODFHHJICIPE__CTOR_OFFSET))(this);
	}

	::System::Void OnClean()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ODFHHJICIPE_ONCLEAN_OFFSET))(this);
	}

	::System::Int32 GetClassID()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ODFHHJICIPE_GETCLASSID_OFFSET))(this);
	}

	::System::Void IDFEPCNFCDM(::MoleMole::Config::HackChargeConfig* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::HackChargeConfig*))((::PBYTE)hIl2Cpp + ODFHHJICIPE_IDFEPCNFCDM_OFFSET))(this, HBJOMBHDEDL);
	}

	::System::Int32 DIOHMLKHOHL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ODFHHJICIPE_DIOHMLKHOHL_OFFSET))(this);
	}

	static ::ODFHHJICIPE* GNKOMIEMKDG()
	{
		return ((::ODFHHJICIPE*(*)())((::PBYTE)hIl2Cpp + ODFHHJICIPE_GNKOMIEMKDG_OFFSET))();
	}
};
