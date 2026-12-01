#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JHAPKMPMNND.h"

class DEBLKMLEDLO;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define BCECLPMDOFD_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x14587230)
#define BCECLPMDOFD_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x14587630)
#define BCECLPMDOFD_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x14587BA0)
#define BCECLPMDOFD_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x145873F0)
#define BCECLPMDOFD_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x145873E0)
#define BCECLPMDOFD_IBMOPJMLJEA_OFFSET UNITYSDK_OFFSET(0x145877F0)
#define BCECLPMDOFD_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x14587450)
#define BCECLPMDOFD_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x145871F0)
#define BCECLPMDOFD__CTOR_OFFSET UNITYSDK_OFFSET(0x14587440)

inline static constexpr unsigned int BCECLPMDOFD_TypeDefinitionIndex = 13267;

class BCECLPMDOFD
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x20
	::Il2CppArray<::DEBLKMLEDLO*>* LHGKCHCNPEH; // 0x28
	::JHAPKMPMNND KCEHKENCMFF; // 0x30
	::System::Int32 DCHDHOLBCAC; // 0x48
	::System::Int32 HNFJPGLBJHF; // 0x4C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BCECLPMDOFD__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BCECLPMDOFD_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + BCECLPMDOFD_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BCECLPMDOFD_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BCECLPMDOFD_HLAKNAIHFME_OFFSET))(this);
	}

	::DEBLKMLEDLO* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::DEBLKMLEDLO*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + BCECLPMDOFD_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}

	::DEBLKMLEDLO* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::DEBLKMLEDLO*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + BCECLPMDOFD_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::System::Int32 IBMOPJMLJEA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BCECLPMDOFD_IBMOPJMLJEA_OFFSET))(this);
	}

	::System::Collections::Generic::IReadOnlyList_1<::DEBLKMLEDLO*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::DEBLKMLEDLO*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + BCECLPMDOFD_HEOCKCBIPIM_OFFSET))(this);
	}
};
