#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CLBLBMEGPHG.h"

class KKDFCNHJLMA;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define LHIAAJMFCAE_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x158D2B90)
#define LHIAAJMFCAE_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x158D2EC0)
#define LHIAAJMFCAE_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x158D32A0)
#define LHIAAJMFCAE_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x158D2E20)
#define LHIAAJMFCAE_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x158D2DA0)
#define LHIAAJMFCAE_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x158D3080)
#define LHIAAJMFCAE_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x158D2B50)
#define LHIAAJMFCAE__CTOR_OFFSET UNITYSDK_OFFSET(0x158D2E70)

inline static constexpr unsigned int LHIAAJMFCAE_TypeDefinitionIndex = 14302;

class LHIAAJMFCAE
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x20
	::Il2CppArray<::KKDFCNHJLMA*>* LHGKCHCNPEH; // 0x28
	::CLBLBMEGPHG KCEHKENCMFF; // 0x30
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LHIAAJMFCAE__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LHIAAJMFCAE_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + LHIAAJMFCAE_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LHIAAJMFCAE_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LHIAAJMFCAE_HLAKNAIHFME_OFFSET))(this);
	}

	::KKDFCNHJLMA* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::KKDFCNHJLMA*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + LHIAAJMFCAE_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::KKDFCNHJLMA* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::KKDFCNHJLMA*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + LHIAAJMFCAE_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}

	::System::Collections::Generic::IReadOnlyList_1<::KKDFCNHJLMA*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::KKDFCNHJLMA*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + LHIAAJMFCAE_HEOCKCBIPIM_OFFSET))(this);
	}
};
