#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DEMCCONOBFJ.h"

class OEHDHEMFAIK;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define BPMEDAJMOCN_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1796F240)
#define BPMEDAJMOCN_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x1796F7D0)
#define BPMEDAJMOCN_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x1796FA30)
#define BPMEDAJMOCN_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1796F4D0)
#define BPMEDAJMOCN_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1796F450)
#define BPMEDAJMOCN_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1796F520)
#define BPMEDAJMOCN_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1796F200)
#define BPMEDAJMOCN__CTOR_OFFSET UNITYSDK_OFFSET(0x1796F1B0)

inline static constexpr unsigned int BPMEDAJMOCN_TypeDefinitionIndex = 9335;

class BPMEDAJMOCN
{
public:
	::DEMCCONOBFJ KCEHKENCMFF; // 0x20
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x38
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x40
	::Il2CppArray<::OEHDHEMFAIK*>* LHGKCHCNPEH; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BPMEDAJMOCN__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BPMEDAJMOCN_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + BPMEDAJMOCN_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BPMEDAJMOCN_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BPMEDAJMOCN_HLAKNAIHFME_OFFSET))(this);
	}

	::OEHDHEMFAIK* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::OEHDHEMFAIK*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + BPMEDAJMOCN_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}

	::OEHDHEMFAIK* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::OEHDHEMFAIK*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + BPMEDAJMOCN_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::System::Collections::Generic::IReadOnlyList_1<::OEHDHEMFAIK*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::OEHDHEMFAIK*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + BPMEDAJMOCN_HEOCKCBIPIM_OFFSET))(this);
	}
};
