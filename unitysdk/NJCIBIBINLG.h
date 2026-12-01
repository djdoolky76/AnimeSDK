#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JPOMPJEHLBB.h"
#include "unitysdk/Foundation/AssetPath.h"

class PDIDEBHALME;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define NJCIBIBINLG_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x12A21860)
#define NJCIBIBINLG_DEDODFFJHPF_OFFSET UNITYSDK_OFFSET(0x12A22250)
#define NJCIBIBINLG_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x12A21DB0)
#define NJCIBIBINLG_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x12A21CF0)
#define NJCIBIBINLG_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x12A21B00)
#define NJCIBIBINLG_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x12A21A50)
#define NJCIBIBINLG_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x12A21C50)
#define NJCIBIBINLG_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x12A21FA0)
#define NJCIBIBINLG_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x12A21820)
#define NJCIBIBINLG__CTOR_OFFSET UNITYSDK_OFFSET(0x12A21B80)

inline static constexpr unsigned int NJCIBIBINLG_TypeDefinitionIndex = 87270;

class NJCIBIBINLG
{
public:
	::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Int32>* LHHFGGHNIKL; // 0x20
	::System::Collections::Generic::HashSet_1<::System::String*>* LIBIBMJKNIP; // 0x28
	::Il2CppArray<::PDIDEBHALME*>* LHGKCHCNPEH; // 0x30
	::JPOMPJEHLBB KCEHKENCMFF; // 0x38
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NJCIBIBINLG__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NJCIBIBINLG_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + NJCIBIBINLG_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NJCIBIBINLG_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NJCIBIBINLG_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::System::String*>* IGEMJOIFLJN()
	{
		return ((::System::Collections::Generic::List_1<::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + NJCIBIBINLG_IGEMJOIFLJN_OFFSET))(this);
	}

	::PDIDEBHALME* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::PDIDEBHALME*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + NJCIBIBINLG_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::PDIDEBHALME* KEPAGLBPLBM(::System::String* NPEBDKCKMOI)
	{
		return ((::PDIDEBHALME*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + NJCIBIBINLG_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}

	::Il2CppArray<::PDIDEBHALME*>* HEOCKCBIPIM()
	{
		return ((::Il2CppArray<::PDIDEBHALME*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + NJCIBIBINLG_HEOCKCBIPIM_OFFSET))(this);
	}

	::Foundation::AssetPath DEDODFFJHPF(::System::String* AHAFEJEFGGI)
	{
		return ((::Foundation::AssetPath(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + NJCIBIBINLG_DEDODFFJHPF_OFFSET))(this, AHAFEJEFGGI);
	}
};
