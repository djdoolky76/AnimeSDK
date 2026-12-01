#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AEOOMAMIGFG.h"

class CIBOLDDPLJL;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define IGLCHMFKNBM_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x16E0E260)
#define IGLCHMFKNBM_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x16E0E800)
#define IGLCHMFKNBM_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x16E0E760)
#define IGLCHMFKNBM_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x16E0E4F0)
#define IGLCHMFKNBM_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x16E0E470)
#define IGLCHMFKNBM_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x16E0E540)
#define IGLCHMFKNBM_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x16E0E220)
#define IGLCHMFKNBM__CTOR_OFFSET UNITYSDK_OFFSET(0x16E0E1D0)

inline static constexpr unsigned int IGLCHMFKNBM_TypeDefinitionIndex = 14538;

class IGLCHMFKNBM
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x20
	::Il2CppArray<::CIBOLDDPLJL*>* LHGKCHCNPEH; // 0x28
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x30
	::AEOOMAMIGFG KCEHKENCMFF; // 0x38
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IGLCHMFKNBM__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + IGLCHMFKNBM_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + IGLCHMFKNBM_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IGLCHMFKNBM_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IGLCHMFKNBM_HLAKNAIHFME_OFFSET))(this);
	}

	::CIBOLDDPLJL* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::CIBOLDDPLJL*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + IGLCHMFKNBM_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}

	::System::Collections::Generic::IReadOnlyList_1<::CIBOLDDPLJL*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::CIBOLDDPLJL*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + IGLCHMFKNBM_HEOCKCBIPIM_OFFSET))(this);
	}

	::CIBOLDDPLJL* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::CIBOLDDPLJL*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + IGLCHMFKNBM_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}
};
