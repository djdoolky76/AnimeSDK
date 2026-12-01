#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HNMJGBMFNID.h"

class MPOKFPFIJMN;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define GFGCJNFIPCH_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x169373D0)
#define GFGCJNFIPCH_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x169377A0)
#define GFGCJNFIPCH_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x16937700)
#define GFGCJNFIPCH_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x16937660)
#define GFGCJNFIPCH_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x169375E0)
#define GFGCJNFIPCH_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x16937390)
#define GFGCJNFIPCH__CTOR_OFFSET UNITYSDK_OFFSET(0x169376B0)

inline static constexpr unsigned int GFGCJNFIPCH_TypeDefinitionIndex = 17658;

class GFGCJNFIPCH
{
public:
	::Il2CppArray<::MPOKFPFIJMN*>* LHGKCHCNPEH; // 0x20
	::HNMJGBMFNID KCEHKENCMFF; // 0x28
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x40
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GFGCJNFIPCH__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GFGCJNFIPCH_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + GFGCJNFIPCH_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GFGCJNFIPCH_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GFGCJNFIPCH_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Collections::Generic::IReadOnlyList_1<::MPOKFPFIJMN*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::MPOKFPFIJMN*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + GFGCJNFIPCH_HEOCKCBIPIM_OFFSET))(this);
	}

	::MPOKFPFIJMN* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::MPOKFPFIJMN*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + GFGCJNFIPCH_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}
};
