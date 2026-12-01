#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/OKBMLCFLPEM.h"

class AFCLNELCDLH;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define HCGAECIOGKC_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x18D375D0)
#define HCGAECIOGKC_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x18D37900)
#define HCGAECIOGKC_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x18D37AC0)
#define HCGAECIOGKC_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x18D37860)
#define HCGAECIOGKC_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x18D377E0)
#define HCGAECIOGKC_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x18D37B60)
#define HCGAECIOGKC_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x18D37590)
#define HCGAECIOGKC__CTOR_OFFSET UNITYSDK_OFFSET(0x18D378B0)

inline static constexpr unsigned int HCGAECIOGKC_TypeDefinitionIndex = 12983;

class HCGAECIOGKC
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x20
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x28
	::Il2CppArray<::AFCLNELCDLH*>* LHGKCHCNPEH; // 0x30
	::OKBMLCFLPEM KCEHKENCMFF; // 0x38
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HCGAECIOGKC__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HCGAECIOGKC_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + HCGAECIOGKC_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HCGAECIOGKC_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HCGAECIOGKC_HLAKNAIHFME_OFFSET))(this);
	}

	::AFCLNELCDLH* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::AFCLNELCDLH*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HCGAECIOGKC_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::System::Collections::Generic::IReadOnlyList_1<::AFCLNELCDLH*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::AFCLNELCDLH*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HCGAECIOGKC_HEOCKCBIPIM_OFFSET))(this);
	}

	::AFCLNELCDLH* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::AFCLNELCDLH*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HCGAECIOGKC_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
