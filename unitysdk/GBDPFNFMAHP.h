#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCEAALNIEKL.h"

class LCOEGDCKFPP;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define GBDPFNFMAHP_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x177F8630)
#define GBDPFNFMAHP_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x177F8960)
#define GBDPFNFMAHP_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x177F8D90)
#define GBDPFNFMAHP_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x177F88C0)
#define GBDPFNFMAHP_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x177F8840)
#define GBDPFNFMAHP_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x177F8B50)
#define GBDPFNFMAHP_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x177F85F0)
#define GBDPFNFMAHP__CTOR_OFFSET UNITYSDK_OFFSET(0x177F8910)

inline static constexpr unsigned int GBDPFNFMAHP_TypeDefinitionIndex = 9573;

class GBDPFNFMAHP
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x20
	::NCEAALNIEKL KCEHKENCMFF; // 0x28
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x40
	::Il2CppArray<::LCOEGDCKFPP*>* LHGKCHCNPEH; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GBDPFNFMAHP__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GBDPFNFMAHP_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + GBDPFNFMAHP_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GBDPFNFMAHP_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GBDPFNFMAHP_HLAKNAIHFME_OFFSET))(this);
	}

	::LCOEGDCKFPP* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::LCOEGDCKFPP*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + GBDPFNFMAHP_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::LCOEGDCKFPP* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::LCOEGDCKFPP*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + GBDPFNFMAHP_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}

	::System::Collections::Generic::IReadOnlyList_1<::LCOEGDCKFPP*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::LCOEGDCKFPP*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + GBDPFNFMAHP_HEOCKCBIPIM_OFFSET))(this);
	}
};
