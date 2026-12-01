#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NPIJDFHJIDL.h"

class PMDIFKKOFDE;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define DHDCHMBDIOJ_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x16B30FE0)
#define DHDCHMBDIOJ_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x16B31310)
#define DHDCHMBDIOJ_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x16B316F0)
#define DHDCHMBDIOJ_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x16B31270)
#define DHDCHMBDIOJ_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x16B311F0)
#define DHDCHMBDIOJ_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x16B314D0)
#define DHDCHMBDIOJ_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x16B30FA0)
#define DHDCHMBDIOJ__CTOR_OFFSET UNITYSDK_OFFSET(0x16B312C0)

inline static constexpr unsigned int DHDCHMBDIOJ_TypeDefinitionIndex = 12859;

class DHDCHMBDIOJ
{
public:
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x20
	::Il2CppArray<::PMDIFKKOFDE*>* LHGKCHCNPEH; // 0x28
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x30
	::NPIJDFHJIDL KCEHKENCMFF; // 0x38
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DHDCHMBDIOJ__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DHDCHMBDIOJ_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + DHDCHMBDIOJ_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DHDCHMBDIOJ_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DHDCHMBDIOJ_HLAKNAIHFME_OFFSET))(this);
	}

	::PMDIFKKOFDE* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::PMDIFKKOFDE*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + DHDCHMBDIOJ_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::PMDIFKKOFDE* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::PMDIFKKOFDE*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + DHDCHMBDIOJ_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}

	::System::Collections::Generic::IReadOnlyList_1<::PMDIFKKOFDE*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::PMDIFKKOFDE*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + DHDCHMBDIOJ_HEOCKCBIPIM_OFFSET))(this);
	}
};
