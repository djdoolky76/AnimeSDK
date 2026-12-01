#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KLFMAEPMPIO.h"

class MPMBMAIKCNH;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define EEJKPOGHNKC_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x145A83B0)
#define EEJKPOGHNKC_CKLPDOOEAMC_OFFSET UNITYSDK_OFFSET(0x145A88A0)
#define EEJKPOGHNKC_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x145A86E0)
#define EEJKPOGHNKC_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x145A8CB0)
#define EEJKPOGHNKC_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x145A8640)
#define EEJKPOGHNKC_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x145A85C0)
#define EEJKPOGHNKC_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x145A8D50)
#define EEJKPOGHNKC_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x145A8370)
#define EEJKPOGHNKC__CTOR_OFFSET UNITYSDK_OFFSET(0x145A8690)

inline static constexpr unsigned int EEJKPOGHNKC_TypeDefinitionIndex = 9449;

class EEJKPOGHNKC
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x20
	::Il2CppArray<::MPMBMAIKCNH*>* LHGKCHCNPEH; // 0x28
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x30
	::KLFMAEPMPIO KCEHKENCMFF; // 0x38
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EEJKPOGHNKC__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EEJKPOGHNKC_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + EEJKPOGHNKC_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EEJKPOGHNKC_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EEJKPOGHNKC_HLAKNAIHFME_OFFSET))(this);
	}

	::MPMBMAIKCNH* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::MPMBMAIKCNH*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + EEJKPOGHNKC_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::MPMBMAIKCNH* CKLPDOOEAMC(::System::Int32 EJEDIOJICMF)
	{
		return ((::MPMBMAIKCNH*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + EEJKPOGHNKC_CKLPDOOEAMC_OFFSET))(this, EJEDIOJICMF);
	}

	::System::Collections::Generic::IReadOnlyList_1<::MPMBMAIKCNH*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::MPMBMAIKCNH*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + EEJKPOGHNKC_HEOCKCBIPIM_OFFSET))(this);
	}

	::MPMBMAIKCNH* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::MPMBMAIKCNH*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + EEJKPOGHNKC_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
