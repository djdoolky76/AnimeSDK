#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AGIGPIGAONB.h"
#include "unitysdk/ILMKMNELAHD.h"

class MKLAIALKOMD;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define CGGMPDAHIBA_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x16B21430)
#define CGGMPDAHIBA_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x16B21700)
#define CGGMPDAHIBA_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x16B21660)
#define CGGMPDAHIBA_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x16B215F0)
#define CGGMPDAHIBA_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x16B215E0)
#define CGGMPDAHIBA_JPDAOIKMDJL_OFFSET UNITYSDK_OFFSET(0x16B218C0)
#define CGGMPDAHIBA_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x16B21CF0)
#define CGGMPDAHIBA_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x16B213F0)
#define CGGMPDAHIBA__CTOR_OFFSET UNITYSDK_OFFSET(0x16B21640)

inline static constexpr unsigned int CGGMPDAHIBA_TypeDefinitionIndex = 11661;

class CGGMPDAHIBA
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x20
	::ILMKMNELAHD KCEHKENCMFF; // 0x28
	::Il2CppArray<::MKLAIALKOMD*>* LHGKCHCNPEH; // 0x40
	::System::Int32 DCHDHOLBCAC; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CGGMPDAHIBA__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CGGMPDAHIBA_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + CGGMPDAHIBA_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CGGMPDAHIBA_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CGGMPDAHIBA_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Collections::Generic::IReadOnlyList_1<::MKLAIALKOMD*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::MKLAIALKOMD*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + CGGMPDAHIBA_HEOCKCBIPIM_OFFSET))(this);
	}

	::MKLAIALKOMD* JPDAOIKMDJL(::System::Int32 JIHDGCFLHGI, ::AGIGPIGAONB EDLHIBBHHIK)
	{
		return ((::MKLAIALKOMD*(*)(::PVOID, ::System::Int32, ::AGIGPIGAONB))((::PBYTE)hIl2Cpp + CGGMPDAHIBA_JPDAOIKMDJL_OFFSET))(this, JIHDGCFLHGI, EDLHIBBHHIK);
	}

	::MKLAIALKOMD* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::MKLAIALKOMD*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + CGGMPDAHIBA_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}

	::MKLAIALKOMD* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::MKLAIALKOMD*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + CGGMPDAHIBA_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}
};
