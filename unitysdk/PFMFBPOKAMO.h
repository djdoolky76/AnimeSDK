#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LMNNGEBMONM.h"

class HCKEPFJOLJB;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define PFMFBPOKAMO_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1D267AA0)
#define PFMFBPOKAMO_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x1D267E70)
#define PFMFBPOKAMO_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x1D267DD0)
#define PFMFBPOKAMO_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1D267D30)
#define PFMFBPOKAMO_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1D267CB0)
#define PFMFBPOKAMO_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1D268030)
#define PFMFBPOKAMO_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1D267A60)
#define PFMFBPOKAMO__CTOR_OFFSET UNITYSDK_OFFSET(0x1D267D80)

inline static constexpr unsigned int PFMFBPOKAMO_TypeDefinitionIndex = 10086;

class PFMFBPOKAMO
{
public:
	::Il2CppArray<::HCKEPFJOLJB*>* LHGKCHCNPEH; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x28
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x30
	::LMNNGEBMONM KCEHKENCMFF; // 0x38
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PFMFBPOKAMO__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PFMFBPOKAMO_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + PFMFBPOKAMO_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PFMFBPOKAMO_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PFMFBPOKAMO_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Collections::Generic::IReadOnlyList_1<::HCKEPFJOLJB*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::HCKEPFJOLJB*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PFMFBPOKAMO_HEOCKCBIPIM_OFFSET))(this);
	}

	::HCKEPFJOLJB* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::HCKEPFJOLJB*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PFMFBPOKAMO_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}

	::HCKEPFJOLJB* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::HCKEPFJOLJB*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PFMFBPOKAMO_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}
};
