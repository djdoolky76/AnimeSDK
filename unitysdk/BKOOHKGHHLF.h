#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PKONICMMAEG.h"

class LEIGHEMGANN;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define BKOOHKGHHLF_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x190A6C90)
#define BKOOHKGHHLF_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x190A6FC0)
#define BKOOHKGHHLF_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x190A72C0)
#define BKOOHKGHHLF_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x190A6F20)
#define BKOOHKGHHLF_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x190A6EA0)
#define BKOOHKGHHLF_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x190A7360)
#define BKOOHKGHHLF_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x190A6C50)
#define BKOOHKGHHLF__CTOR_OFFSET UNITYSDK_OFFSET(0x190A6F70)

inline static constexpr unsigned int BKOOHKGHHLF_TypeDefinitionIndex = 16394;

class BKOOHKGHHLF
{
public:
	::Il2CppArray<::LEIGHEMGANN*>* LHGKCHCNPEH; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x28
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x30
	::PKONICMMAEG KCEHKENCMFF; // 0x38
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BKOOHKGHHLF__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BKOOHKGHHLF_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + BKOOHKGHHLF_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BKOOHKGHHLF_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BKOOHKGHHLF_HLAKNAIHFME_OFFSET))(this);
	}

	::LEIGHEMGANN* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::LEIGHEMGANN*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + BKOOHKGHHLF_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::System::Collections::Generic::IReadOnlyList_1<::LEIGHEMGANN*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::LEIGHEMGANN*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + BKOOHKGHHLF_HEOCKCBIPIM_OFFSET))(this);
	}

	::LEIGHEMGANN* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::LEIGHEMGANN*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + BKOOHKGHHLF_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
