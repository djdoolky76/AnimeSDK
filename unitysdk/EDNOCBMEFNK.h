#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MPPFFKMBICD.h"

class GGLHFOJDNJH;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define EDNOCBMEFNK_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x16D09DA0)
#define EDNOCBMEFNK_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x16D0A2F0)
#define EDNOCBMEFNK_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x16D0A4B0)
#define EDNOCBMEFNK_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x16D0A030)
#define EDNOCBMEFNK_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x16D09FB0)
#define EDNOCBMEFNK_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x16D0A0D0)
#define EDNOCBMEFNK_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x16D09D60)
#define EDNOCBMEFNK__CTOR_OFFSET UNITYSDK_OFFSET(0x16D0A080)

inline static constexpr unsigned int EDNOCBMEFNK_TypeDefinitionIndex = 14837;

class EDNOCBMEFNK
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x20
	::Il2CppArray<::GGLHFOJDNJH*>* LHGKCHCNPEH; // 0x28
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x30
	::MPPFFKMBICD KCEHKENCMFF; // 0x38
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EDNOCBMEFNK__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EDNOCBMEFNK_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + EDNOCBMEFNK_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EDNOCBMEFNK_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EDNOCBMEFNK_HLAKNAIHFME_OFFSET))(this);
	}

	::GGLHFOJDNJH* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::GGLHFOJDNJH*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + EDNOCBMEFNK_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}

	::GGLHFOJDNJH* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::GGLHFOJDNJH*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + EDNOCBMEFNK_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::System::Collections::Generic::IReadOnlyList_1<::GGLHFOJDNJH*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::GGLHFOJDNJH*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + EDNOCBMEFNK_HEOCKCBIPIM_OFFSET))(this);
	}
};
