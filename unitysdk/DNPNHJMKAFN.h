#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BFANPBCHOKM.h"

class GAOHJHJJDMD;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define DNPNHJMKAFN_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x190C2B10)
#define DNPNHJMKAFN_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x190C2E40)
#define DNPNHJMKAFN_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x190C3270)
#define DNPNHJMKAFN_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x190C2DA0)
#define DNPNHJMKAFN_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x190C2D20)
#define DNPNHJMKAFN_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x190C3030)
#define DNPNHJMKAFN_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x190C2AD0)
#define DNPNHJMKAFN__CTOR_OFFSET UNITYSDK_OFFSET(0x190C2DF0)

inline static constexpr unsigned int DNPNHJMKAFN_TypeDefinitionIndex = 16247;

class DNPNHJMKAFN
{
public:
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x20
	::Il2CppArray<::GAOHJHJJDMD*>* LHGKCHCNPEH; // 0x28
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x30
	::BFANPBCHOKM KCEHKENCMFF; // 0x38
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DNPNHJMKAFN__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DNPNHJMKAFN_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + DNPNHJMKAFN_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DNPNHJMKAFN_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DNPNHJMKAFN_HLAKNAIHFME_OFFSET))(this);
	}

	::GAOHJHJJDMD* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::GAOHJHJJDMD*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + DNPNHJMKAFN_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::GAOHJHJJDMD* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::GAOHJHJJDMD*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + DNPNHJMKAFN_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}

	::System::Collections::Generic::IReadOnlyList_1<::GAOHJHJJDMD*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::GAOHJHJJDMD*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + DNPNHJMKAFN_HEOCKCBIPIM_OFFSET))(this);
	}
};
