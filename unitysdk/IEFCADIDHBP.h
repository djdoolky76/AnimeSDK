#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IGKMFKLDKOB_IOPGBDNINLF.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Foundation/AssetPath.h"

class BMHNMNDEODE;
class MPKICJEMKEI;
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define IEFCADIDHBP_BPBAEHLCGKD_OFFSET UNITYSDK_OFFSET(0x155FE1C0)
#define IEFCADIDHBP_FHFNAEGIFJL_OFFSET UNITYSDK_OFFSET(0x155FDE20)
#define IEFCADIDHBP_GBCOOCJDOAB_OFFSET UNITYSDK_OFFSET(0x155FE1A0)
#define IEFCADIDHBP_GCBPCEEKCKB_OFFSET UNITYSDK_OFFSET(0x155FE340)
#define IEFCADIDHBP_HOOPABMPJEK_OFFSET UNITYSDK_OFFSET(0x155FE1B0)
#define IEFCADIDHBP_OACGGJIJOBD_OFFSET UNITYSDK_OFFSET(0x155FE020)
#define IEFCADIDHBP__CTOR_OFFSET UNITYSDK_OFFSET(0x155FD730)

inline static constexpr unsigned int IEFCADIDHBP_TypeDefinitionIndex = 75517;

class IEFCADIDHBP : public ::System::Object
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* IAOPICHDFBK; // 0x10
	::MPKICJEMKEI* JFPLCHLJJCM; // 0x18
	::System::Collections::Generic::List_1<::BMHNMNDEODE*>* GIJIADMENLA; // 0x20
	::System::Int32 _KBCHHBCAOAD_k__BackingField; // 0x28
	::IGKMFKLDKOB_IOPGBDNINLF _BAMBPDCANEO_k__BackingField; // 0x2C

	::System::Void _ctor(::System::Int32 KIIBMJHNODP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + IEFCADIDHBP__CTOR_OFFSET))(this, KIIBMJHNODP);
	}

	::System::Boolean FHFNAEGIFJL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + IEFCADIDHBP_FHFNAEGIFJL_OFFSET))(this);
	}

	::System::Boolean OACGGJIJOBD()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + IEFCADIDHBP_OACGGJIJOBD_OFFSET))(this);
	}

	::IGKMFKLDKOB_IOPGBDNINLF GBCOOCJDOAB()
	{
		return ((::IGKMFKLDKOB_IOPGBDNINLF(*)(::PVOID))((::PBYTE)hIl2Cpp + IEFCADIDHBP_GBCOOCJDOAB_OFFSET))(this);
	}

	::System::Void HOOPABMPJEK(::IGKMFKLDKOB_IOPGBDNINLF HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::IGKMFKLDKOB_IOPGBDNINLF))((::PBYTE)hIl2Cpp + IEFCADIDHBP_HOOPABMPJEK_OFFSET))(this, HNKPIJBBEMN);
	}

	::Foundation::AssetPath BPBAEHLCGKD(::System::Int32 MDFNAFIOMCI)
	{
		return ((::Foundation::AssetPath(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + IEFCADIDHBP_BPBAEHLCGKD_OFFSET))(this, MDFNAFIOMCI);
	}

	::System::Int32 GCBPCEEKCKB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IEFCADIDHBP_GCBPCEEKCKB_OFFSET))(this);
	}
};
