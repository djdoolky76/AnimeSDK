#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ENGPFKDMIDE.h"

class KKHLGIHPMKL;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define HPEEFOOEEJP_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x141D2540)
#define HPEEFOOEEJP_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x141D2910)
#define HPEEFOOEEJP_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x141D2870)
#define HPEEFOOEEJP_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x141D27D0)
#define HPEEFOOEEJP_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x141D2750)
#define HPEEFOOEEJP_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x141D2AD0)
#define HPEEFOOEEJP_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x141D2500)
#define HPEEFOOEEJP__CTOR_OFFSET UNITYSDK_OFFSET(0x141D2820)

inline static constexpr unsigned int HPEEFOOEEJP_TypeDefinitionIndex = 9766;

class HPEEFOOEEJP
{
public:
	::ENGPFKDMIDE KCEHKENCMFF; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x38
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x40
	::Il2CppArray<::KKHLGIHPMKL*>* LHGKCHCNPEH; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HPEEFOOEEJP__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HPEEFOOEEJP_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + HPEEFOOEEJP_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HPEEFOOEEJP_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HPEEFOOEEJP_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Collections::Generic::IReadOnlyList_1<::KKHLGIHPMKL*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::KKHLGIHPMKL*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HPEEFOOEEJP_HEOCKCBIPIM_OFFSET))(this);
	}

	::KKHLGIHPMKL* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::KKHLGIHPMKL*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HPEEFOOEEJP_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::KKHLGIHPMKL* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::KKHLGIHPMKL*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HPEEFOOEEJP_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
