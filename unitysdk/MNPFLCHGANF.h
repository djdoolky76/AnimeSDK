#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EDMIMFACAEA.h"

class CGBJAHAAEJC;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define MNPFLCHGANF_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x18C42AA0)
#define MNPFLCHGANF_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x18C42E70)
#define MNPFLCHGANF_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x18C42DD0)
#define MNPFLCHGANF_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x18C42D30)
#define MNPFLCHGANF_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x18C42CB0)
#define MNPFLCHGANF_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x18C42A60)
#define MNPFLCHGANF__CTOR_OFFSET UNITYSDK_OFFSET(0x18C42D80)

inline static constexpr unsigned int MNPFLCHGANF_TypeDefinitionIndex = 13916;

class MNPFLCHGANF
{
public:
	::Il2CppArray<::CGBJAHAAEJC*>* LHGKCHCNPEH; // 0x20
	::EDMIMFACAEA KCEHKENCMFF; // 0x28
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x40
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MNPFLCHGANF__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MNPFLCHGANF_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + MNPFLCHGANF_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MNPFLCHGANF_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MNPFLCHGANF_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Collections::Generic::IReadOnlyList_1<::CGBJAHAAEJC*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::CGBJAHAAEJC*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MNPFLCHGANF_HEOCKCBIPIM_OFFSET))(this);
	}

	::CGBJAHAAEJC* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::CGBJAHAAEJC*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MNPFLCHGANF_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}
};
