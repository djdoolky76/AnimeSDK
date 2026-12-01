#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/OGAGIMNGPFM.h"

class GABEPIGDFJC;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define NJJFLKDCNDN_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1D251750)
#define NJJFLKDCNDN_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x1D251BF0)
#define NJJFLKDCNDN_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x1D251B50)
#define NJJFLKDCNDN_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1D251AB0)
#define NJJFLKDCNDN_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1D251A30)
#define NJJFLKDCNDN_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1D251E50)
#define NJJFLKDCNDN_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1D251710)
#define NJJFLKDCNDN__CTOR_OFFSET UNITYSDK_OFFSET(0x1D251B00)

inline static constexpr unsigned int NJJFLKDCNDN_TypeDefinitionIndex = 13492;

class NJJFLKDCNDN
{
public:
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x20
	::OGAGIMNGPFM KCEHKENCMFF; // 0x28
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x40
	::Il2CppArray<::GABEPIGDFJC*>* LHGKCHCNPEH; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NJJFLKDCNDN__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NJJFLKDCNDN_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + NJJFLKDCNDN_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NJJFLKDCNDN_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NJJFLKDCNDN_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Collections::Generic::IReadOnlyList_1<::GABEPIGDFJC*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::GABEPIGDFJC*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + NJJFLKDCNDN_HEOCKCBIPIM_OFFSET))(this);
	}

	::GABEPIGDFJC* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::GABEPIGDFJC*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + NJJFLKDCNDN_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::GABEPIGDFJC* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::GABEPIGDFJC*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + NJJFLKDCNDN_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
