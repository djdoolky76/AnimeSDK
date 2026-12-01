#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GFNFMJENBJI.h"

class BNPMLIHNNGF;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define NEBGBCNBFKI_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1EB36D50)
#define NEBGBCNBFKI_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x1EB37340)
#define NEBGBCNBFKI_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x1EB372A0)
#define NEBGBCNBFKI_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1EB36FE0)
#define NEBGBCNBFKI_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1EB36F60)
#define NEBGBCNBFKI_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1EB37080)
#define NEBGBCNBFKI_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1EB36D10)
#define NEBGBCNBFKI__CTOR_OFFSET UNITYSDK_OFFSET(0x1EB37030)

inline static constexpr unsigned int NEBGBCNBFKI_TypeDefinitionIndex = 11765;

class NEBGBCNBFKI
{
public:
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x20
	::Il2CppArray<::BNPMLIHNNGF*>* LHGKCHCNPEH; // 0x28
	::GFNFMJENBJI KCEHKENCMFF; // 0x30
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NEBGBCNBFKI__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NEBGBCNBFKI_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + NEBGBCNBFKI_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NEBGBCNBFKI_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NEBGBCNBFKI_HLAKNAIHFME_OFFSET))(this);
	}

	::BNPMLIHNNGF* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::BNPMLIHNNGF*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + NEBGBCNBFKI_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}

	::System::Collections::Generic::IReadOnlyList_1<::BNPMLIHNNGF*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::BNPMLIHNNGF*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + NEBGBCNBFKI_HEOCKCBIPIM_OFFSET))(this);
	}

	::BNPMLIHNNGF* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::BNPMLIHNNGF*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + NEBGBCNBFKI_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}
};
