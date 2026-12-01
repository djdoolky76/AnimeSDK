#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DIKHBEAPDNN.h"

class ENIEGGCKDIO;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define BGKHLEBCHGF_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x16B14F80)
#define BGKHLEBCHGF_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x16B15570)
#define BGKHLEBCHGF_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x16B154D0)
#define BGKHLEBCHGF_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x16B15210)
#define BGKHLEBCHGF_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x16B15190)
#define BGKHLEBCHGF_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x16B152B0)
#define BGKHLEBCHGF_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x16B14F40)
#define BGKHLEBCHGF__CTOR_OFFSET UNITYSDK_OFFSET(0x16B15260)

inline static constexpr unsigned int BGKHLEBCHGF_TypeDefinitionIndex = 17788;

class BGKHLEBCHGF
{
public:
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x20
	::DIKHBEAPDNN KCEHKENCMFF; // 0x28
	::Il2CppArray<::ENIEGGCKDIO*>* LHGKCHCNPEH; // 0x40
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BGKHLEBCHGF__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BGKHLEBCHGF_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + BGKHLEBCHGF_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BGKHLEBCHGF_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BGKHLEBCHGF_HLAKNAIHFME_OFFSET))(this);
	}

	::ENIEGGCKDIO* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::ENIEGGCKDIO*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + BGKHLEBCHGF_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}

	::System::Collections::Generic::IReadOnlyList_1<::ENIEGGCKDIO*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::ENIEGGCKDIO*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + BGKHLEBCHGF_HEOCKCBIPIM_OFFSET))(this);
	}

	::ENIEGGCKDIO* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::ENIEGGCKDIO*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + BGKHLEBCHGF_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}
};
