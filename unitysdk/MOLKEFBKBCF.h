#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NIPOINLADBK.h"

class BEEKHCNLIPF;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define MOLKEFBKBCF_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x18C43D70)
#define MOLKEFBKBCF_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x18C44120)
#define MOLKEFBKBCF_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x18C44700)
#define MOLKEFBKBCF_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x18C440D0)
#define MOLKEFBKBCF_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x18C44050)
#define MOLKEFBKBCF_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x18C44380)
#define MOLKEFBKBCF_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x18C43D30)
#define MOLKEFBKBCF__CTOR_OFFSET UNITYSDK_OFFSET(0x18C43CE0)

inline static constexpr unsigned int MOLKEFBKBCF_TypeDefinitionIndex = 9915;

class MOLKEFBKBCF
{
public:
	::NIPOINLADBK KCEHKENCMFF; // 0x20
	::Il2CppArray<::BEEKHCNLIPF*>* LHGKCHCNPEH; // 0x38
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x40
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLKEFBKBCF__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLKEFBKBCF_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + MOLKEFBKBCF_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLKEFBKBCF_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLKEFBKBCF_HLAKNAIHFME_OFFSET))(this);
	}

	::BEEKHCNLIPF* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::BEEKHCNLIPF*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MOLKEFBKBCF_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::BEEKHCNLIPF* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::BEEKHCNLIPF*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MOLKEFBKBCF_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}

	::System::Collections::Generic::IReadOnlyList_1<::BEEKHCNLIPF*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::BEEKHCNLIPF*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLKEFBKBCF_HEOCKCBIPIM_OFFSET))(this);
	}
};
