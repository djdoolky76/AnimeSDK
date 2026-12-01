#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NNCPNMBMFBH.h"

class JKNJOCDICKA;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define BJPHLBKMHDK_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x185F74F0)
#define BJPHLBKMHDK_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x185F7A40)
#define BJPHLBKMHDK_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x185F7C00)
#define BJPHLBKMHDK_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x185F7780)
#define BJPHLBKMHDK_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x185F7700)
#define BJPHLBKMHDK_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x185F7820)
#define BJPHLBKMHDK_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x185F74B0)
#define BJPHLBKMHDK__CTOR_OFFSET UNITYSDK_OFFSET(0x185F77D0)

inline static constexpr unsigned int BJPHLBKMHDK_TypeDefinitionIndex = 17060;

class BJPHLBKMHDK
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x20
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x28
	::Il2CppArray<::JKNJOCDICKA*>* LHGKCHCNPEH; // 0x30
	::NNCPNMBMFBH KCEHKENCMFF; // 0x38
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BJPHLBKMHDK__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BJPHLBKMHDK_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + BJPHLBKMHDK_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BJPHLBKMHDK_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BJPHLBKMHDK_HLAKNAIHFME_OFFSET))(this);
	}

	::JKNJOCDICKA* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::JKNJOCDICKA*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + BJPHLBKMHDK_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}

	::JKNJOCDICKA* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::JKNJOCDICKA*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + BJPHLBKMHDK_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::System::Collections::Generic::IReadOnlyList_1<::JKNJOCDICKA*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::JKNJOCDICKA*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + BJPHLBKMHDK_HEOCKCBIPIM_OFFSET))(this);
	}
};
