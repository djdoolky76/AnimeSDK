#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ADPJKMOKPED.h"

class MCBPFOOLDFP;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define DOKHPKOACMF_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x16B37020)
#define DOKHPKOACMF_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x16B373F0)
#define DOKHPKOACMF_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x16B37350)
#define DOKHPKOACMF_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x16B372B0)
#define DOKHPKOACMF_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x16B37230)
#define DOKHPKOACMF_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x16B375B0)
#define DOKHPKOACMF_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x16B36FE0)
#define DOKHPKOACMF__CTOR_OFFSET UNITYSDK_OFFSET(0x16B37300)

inline static constexpr unsigned int DOKHPKOACMF_TypeDefinitionIndex = 11452;

class DOKHPKOACMF
{
public:
	::ADPJKMOKPED KCEHKENCMFF; // 0x20
	::Il2CppArray<::MCBPFOOLDFP*>* LHGKCHCNPEH; // 0x38
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x40
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DOKHPKOACMF__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DOKHPKOACMF_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + DOKHPKOACMF_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DOKHPKOACMF_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DOKHPKOACMF_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Collections::Generic::IReadOnlyList_1<::MCBPFOOLDFP*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::MCBPFOOLDFP*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + DOKHPKOACMF_HEOCKCBIPIM_OFFSET))(this);
	}

	::MCBPFOOLDFP* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::MCBPFOOLDFP*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + DOKHPKOACMF_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}

	::MCBPFOOLDFP* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::MCBPFOOLDFP*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + DOKHPKOACMF_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}
};
