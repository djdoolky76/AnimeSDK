#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IMCIHOHMLGE.h"

class IMJMMKJKGGJ;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define NPOOHLEGHPK_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1E7B6710)
#define NPOOHLEGHPK_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x1E7B6AE0)
#define NPOOHLEGHPK_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x1E7B6A40)
#define NPOOHLEGHPK_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1E7B69A0)
#define NPOOHLEGHPK_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1E7B6920)
#define NPOOHLEGHPK_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1E7B6CA0)
#define NPOOHLEGHPK_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1E7B66D0)
#define NPOOHLEGHPK__CTOR_OFFSET UNITYSDK_OFFSET(0x1E7B69F0)

inline static constexpr unsigned int NPOOHLEGHPK_TypeDefinitionIndex = 12829;

class NPOOHLEGHPK
{
public:
	::Il2CppArray<::IMJMMKJKGGJ*>* LHGKCHCNPEH; // 0x20
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x28
	::IMCIHOHMLGE KCEHKENCMFF; // 0x30
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NPOOHLEGHPK__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NPOOHLEGHPK_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + NPOOHLEGHPK_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NPOOHLEGHPK_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NPOOHLEGHPK_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Collections::Generic::IReadOnlyList_1<::IMJMMKJKGGJ*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::IMJMMKJKGGJ*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + NPOOHLEGHPK_HEOCKCBIPIM_OFFSET))(this);
	}

	::IMJMMKJKGGJ* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::IMJMMKJKGGJ*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + NPOOHLEGHPK_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::IMJMMKJKGGJ* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::IMJMMKJKGGJ*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + NPOOHLEGHPK_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
