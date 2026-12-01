#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FKJJIIKCJHP.h"

class HINJNCJAOFA;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define IAJOGCCHDNA_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x17814C90)
#define IAJOGCCHDNA_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x17815060)
#define IAJOGCCHDNA_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x17814FC0)
#define IAJOGCCHDNA_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x17814F20)
#define IAJOGCCHDNA_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x17814EA0)
#define IAJOGCCHDNA_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x17815220)
#define IAJOGCCHDNA_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x17814C50)
#define IAJOGCCHDNA__CTOR_OFFSET UNITYSDK_OFFSET(0x17814F70)

inline static constexpr unsigned int IAJOGCCHDNA_TypeDefinitionIndex = 14794;

class IAJOGCCHDNA
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x20
	::Il2CppArray<::HINJNCJAOFA*>* LHGKCHCNPEH; // 0x28
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x30
	::FKJJIIKCJHP KCEHKENCMFF; // 0x38
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IAJOGCCHDNA__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + IAJOGCCHDNA_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + IAJOGCCHDNA_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IAJOGCCHDNA_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IAJOGCCHDNA_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Collections::Generic::IReadOnlyList_1<::HINJNCJAOFA*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::HINJNCJAOFA*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + IAJOGCCHDNA_HEOCKCBIPIM_OFFSET))(this);
	}

	::HINJNCJAOFA* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::HINJNCJAOFA*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + IAJOGCCHDNA_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}

	::HINJNCJAOFA* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::HINJNCJAOFA*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + IAJOGCCHDNA_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}
};
