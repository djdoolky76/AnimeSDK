#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CDBEAJLPLBK.h"

class EMMIBCMLAIB;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define GFCMOPPGDCM_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x16DF2A10)
#define GFCMOPPGDCM_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x16DF2D40)
#define GFCMOPPGDCM_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x16DF2F00)
#define GFCMOPPGDCM_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x16DF2CA0)
#define GFCMOPPGDCM_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x16DF2C20)
#define GFCMOPPGDCM_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x16DF2FA0)
#define GFCMOPPGDCM_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x16DF29D0)
#define GFCMOPPGDCM__CTOR_OFFSET UNITYSDK_OFFSET(0x16DF2CF0)

inline static constexpr unsigned int GFCMOPPGDCM_TypeDefinitionIndex = 13839;

class GFCMOPPGDCM
{
public:
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x28
	::Il2CppArray<::EMMIBCMLAIB*>* LHGKCHCNPEH; // 0x30
	::CDBEAJLPLBK KCEHKENCMFF; // 0x38
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GFCMOPPGDCM__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GFCMOPPGDCM_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + GFCMOPPGDCM_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GFCMOPPGDCM_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GFCMOPPGDCM_HLAKNAIHFME_OFFSET))(this);
	}

	::EMMIBCMLAIB* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::EMMIBCMLAIB*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + GFCMOPPGDCM_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::System::Collections::Generic::IReadOnlyList_1<::EMMIBCMLAIB*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::EMMIBCMLAIB*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + GFCMOPPGDCM_HEOCKCBIPIM_OFFSET))(this);
	}

	::EMMIBCMLAIB* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::EMMIBCMLAIB*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + GFCMOPPGDCM_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
