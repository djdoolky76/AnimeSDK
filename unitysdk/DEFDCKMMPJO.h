#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KDGILKIBBKH.h"

class BAAAMIJEJMA;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define DEFDCKMMPJO_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x19344A20)
#define DEFDCKMMPJO_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x19344DF0)
#define DEFDCKMMPJO_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x19344D50)
#define DEFDCKMMPJO_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x19344CB0)
#define DEFDCKMMPJO_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x19344C30)
#define DEFDCKMMPJO_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x19344FE0)
#define DEFDCKMMPJO_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x193449E0)
#define DEFDCKMMPJO__CTOR_OFFSET UNITYSDK_OFFSET(0x19344D00)

inline static constexpr unsigned int DEFDCKMMPJO_TypeDefinitionIndex = 18069;

class DEFDCKMMPJO
{
public:
	::Il2CppArray<::BAAAMIJEJMA*>* LHGKCHCNPEH; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x28
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x30
	::KDGILKIBBKH KCEHKENCMFF; // 0x38
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DEFDCKMMPJO__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DEFDCKMMPJO_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + DEFDCKMMPJO_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DEFDCKMMPJO_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DEFDCKMMPJO_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Collections::Generic::IReadOnlyList_1<::BAAAMIJEJMA*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::BAAAMIJEJMA*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + DEFDCKMMPJO_HEOCKCBIPIM_OFFSET))(this);
	}

	::BAAAMIJEJMA* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::BAAAMIJEJMA*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + DEFDCKMMPJO_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}

	::BAAAMIJEJMA* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::BAAAMIJEJMA*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + DEFDCKMMPJO_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}
};
