#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MLPEJAGDICC.h"

class CCOJPCOBHCC;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define FBADFBJLJBD_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x16B4DD10)
#define FBADFBJLJBD_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x16B4E2B0)
#define FBADFBJLJBD_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x16B4E210)
#define FBADFBJLJBD_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x16B4DFA0)
#define FBADFBJLJBD_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x16B4DF20)
#define FBADFBJLJBD_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x16B4DFF0)
#define FBADFBJLJBD_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x16B4DCD0)
#define FBADFBJLJBD__CTOR_OFFSET UNITYSDK_OFFSET(0x16B4DC80)

inline static constexpr unsigned int FBADFBJLJBD_TypeDefinitionIndex = 13209;

class FBADFBJLJBD
{
public:
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x28
	::MLPEJAGDICC KCEHKENCMFF; // 0x30
	::Il2CppArray<::CCOJPCOBHCC*>* LHGKCHCNPEH; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FBADFBJLJBD__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FBADFBJLJBD_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + FBADFBJLJBD_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FBADFBJLJBD_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FBADFBJLJBD_HLAKNAIHFME_OFFSET))(this);
	}

	::CCOJPCOBHCC* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::CCOJPCOBHCC*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + FBADFBJLJBD_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}

	::System::Collections::Generic::IReadOnlyList_1<::CCOJPCOBHCC*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::CCOJPCOBHCC*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + FBADFBJLJBD_HEOCKCBIPIM_OFFSET))(this);
	}

	::CCOJPCOBHCC* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::CCOJPCOBHCC*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + FBADFBJLJBD_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}
};
