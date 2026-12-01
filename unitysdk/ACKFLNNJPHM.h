#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MMAMIIIBFJI.h"

class MFIEFFOLOKG;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define ACKFLNNJPHM_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x17F6E820)
#define ACKFLNNJPHM_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x17F6EB50)
#define ACKFLNNJPHM_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x17F6ED10)
#define ACKFLNNJPHM_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x17F6EAB0)
#define ACKFLNNJPHM_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x17F6EA30)
#define ACKFLNNJPHM_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x17F6E7E0)
#define ACKFLNNJPHM__CTOR_OFFSET UNITYSDK_OFFSET(0x17F6EB00)

inline static constexpr unsigned int ACKFLNNJPHM_TypeDefinitionIndex = 16057;

class ACKFLNNJPHM
{
public:
	::MMAMIIIBFJI KCEHKENCMFF; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x38
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x40
	::Il2CppArray<::MFIEFFOLOKG*>* LHGKCHCNPEH; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ACKFLNNJPHM__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + ACKFLNNJPHM_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + ACKFLNNJPHM_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ACKFLNNJPHM_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ACKFLNNJPHM_HLAKNAIHFME_OFFSET))(this);
	}

	::MFIEFFOLOKG* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::MFIEFFOLOKG*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + ACKFLNNJPHM_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::System::Collections::Generic::IReadOnlyList_1<::MFIEFFOLOKG*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::MFIEFFOLOKG*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + ACKFLNNJPHM_HEOCKCBIPIM_OFFSET))(this);
	}
};
