#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FNBFBMICLLB.h"

class JHABMIDFLOF;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define EJJBJHHEJAM_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x190C8B50)
#define EJJBJHHEJAM_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x190C9160)
#define EJJBJHHEJAM_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x190C90C0)
#define EJJBJHHEJAM_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x190C8DE0)
#define EJJBJHHEJAM_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x190C8D60)
#define EJJBJHHEJAM_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x190C8E80)
#define EJJBJHHEJAM_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x190C8B10)
#define EJJBJHHEJAM__CTOR_OFFSET UNITYSDK_OFFSET(0x190C8E30)

inline static constexpr unsigned int EJJBJHHEJAM_TypeDefinitionIndex = 15811;

class EJJBJHHEJAM
{
public:
	::FNBFBMICLLB KCEHKENCMFF; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x38
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x40
	::Il2CppArray<::JHABMIDFLOF*>* LHGKCHCNPEH; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EJJBJHHEJAM__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EJJBJHHEJAM_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + EJJBJHHEJAM_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EJJBJHHEJAM_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EJJBJHHEJAM_HLAKNAIHFME_OFFSET))(this);
	}

	::JHABMIDFLOF* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::JHABMIDFLOF*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + EJJBJHHEJAM_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}

	::System::Collections::Generic::IReadOnlyList_1<::JHABMIDFLOF*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::JHABMIDFLOF*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + EJJBJHHEJAM_HEOCKCBIPIM_OFFSET))(this);
	}

	::JHABMIDFLOF* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::JHABMIDFLOF*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + EJJBJHHEJAM_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}
};
