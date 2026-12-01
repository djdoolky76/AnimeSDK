#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DAMOBNGIAPI.h"

class EPKGBAKFOOJ;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define AFPHFOGAPND_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1900D0D0)
#define AFPHFOGAPND_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x1900D8F0)
#define AFPHFOGAPND_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x1900D850)
#define AFPHFOGAPND_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1900D430)
#define AFPHFOGAPND_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1900D3B0)
#define AFPHFOGAPND_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1900D4D0)
#define AFPHFOGAPND_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1900D090)
#define AFPHFOGAPND__CTOR_OFFSET UNITYSDK_OFFSET(0x1900D480)

inline static constexpr unsigned int AFPHFOGAPND_TypeDefinitionIndex = 9414;

class AFPHFOGAPND
{
public:
	::DAMOBNGIAPI KCEHKENCMFF; // 0x20
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x38
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x40
	::Il2CppArray<::EPKGBAKFOOJ*>* LHGKCHCNPEH; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AFPHFOGAPND__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AFPHFOGAPND_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + AFPHFOGAPND_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AFPHFOGAPND_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AFPHFOGAPND_HLAKNAIHFME_OFFSET))(this);
	}

	::EPKGBAKFOOJ* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::EPKGBAKFOOJ*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + AFPHFOGAPND_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}

	::System::Collections::Generic::IReadOnlyList_1<::EPKGBAKFOOJ*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::EPKGBAKFOOJ*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AFPHFOGAPND_HEOCKCBIPIM_OFFSET))(this);
	}

	::EPKGBAKFOOJ* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::EPKGBAKFOOJ*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + AFPHFOGAPND_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}
};
