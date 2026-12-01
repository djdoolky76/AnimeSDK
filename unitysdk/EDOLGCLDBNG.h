#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PONPPEEPJOP.h"

class CNPCBPOOAFA;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define EDOLGCLDBNG_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x168ACEC0)
#define EDOLGCLDBNG_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x168AD290)
#define EDOLGCLDBNG_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x168AD1F0)
#define EDOLGCLDBNG_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x168AD150)
#define EDOLGCLDBNG_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x168AD0D0)
#define EDOLGCLDBNG_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x168AD450)
#define EDOLGCLDBNG_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x168ACE80)
#define EDOLGCLDBNG__CTOR_OFFSET UNITYSDK_OFFSET(0x168AD1A0)

inline static constexpr unsigned int EDOLGCLDBNG_TypeDefinitionIndex = 12598;

class EDOLGCLDBNG
{
public:
	::PONPPEEPJOP KCEHKENCMFF; // 0x20
	::Il2CppArray<::CNPCBPOOAFA*>* LHGKCHCNPEH; // 0x38
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x40
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EDOLGCLDBNG__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EDOLGCLDBNG_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + EDOLGCLDBNG_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EDOLGCLDBNG_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EDOLGCLDBNG_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Collections::Generic::IReadOnlyList_1<::CNPCBPOOAFA*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::CNPCBPOOAFA*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + EDOLGCLDBNG_HEOCKCBIPIM_OFFSET))(this);
	}

	::CNPCBPOOAFA* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::CNPCBPOOAFA*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + EDOLGCLDBNG_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}

	::CNPCBPOOAFA* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::CNPCBPOOAFA*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + EDOLGCLDBNG_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}
};
