#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IBJFMAEPFJG.h"

class HODOKAIPIHN;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define DNFAGLOHCDC_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1861AB00)
#define DNFAGLOHCDC_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x1861AE30)
#define DNFAGLOHCDC_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x1861B210)
#define DNFAGLOHCDC_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1861AD90)
#define DNFAGLOHCDC_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1861AD10)
#define DNFAGLOHCDC_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1861AFF0)
#define DNFAGLOHCDC_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1861AAC0)
#define DNFAGLOHCDC__CTOR_OFFSET UNITYSDK_OFFSET(0x1861ADE0)

inline static constexpr unsigned int DNFAGLOHCDC_TypeDefinitionIndex = 9607;

class DNFAGLOHCDC
{
public:
	::Il2CppArray<::HODOKAIPIHN*>* LHGKCHCNPEH; // 0x20
	::IBJFMAEPFJG KCEHKENCMFF; // 0x28
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x40
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DNFAGLOHCDC__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DNFAGLOHCDC_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + DNFAGLOHCDC_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DNFAGLOHCDC_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DNFAGLOHCDC_HLAKNAIHFME_OFFSET))(this);
	}

	::HODOKAIPIHN* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::HODOKAIPIHN*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + DNFAGLOHCDC_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::HODOKAIPIHN* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::HODOKAIPIHN*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + DNFAGLOHCDC_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}

	::System::Collections::Generic::IReadOnlyList_1<::HODOKAIPIHN*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::HODOKAIPIHN*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + DNFAGLOHCDC_HEOCKCBIPIM_OFFSET))(this);
	}
};
