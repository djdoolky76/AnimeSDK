#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FCICPKANGPC.h"

class EFPNFLBINFH;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define HFBJIHGIMNL_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1454B560)
#define HFBJIHGIMNL_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x1454B930)
#define HFBJIHGIMNL_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x1454B890)
#define HFBJIHGIMNL_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1454B7F0)
#define HFBJIHGIMNL_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1454B770)
#define HFBJIHGIMNL_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1454BB20)
#define HFBJIHGIMNL_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1454B520)
#define HFBJIHGIMNL__CTOR_OFFSET UNITYSDK_OFFSET(0x1454B840)

inline static constexpr unsigned int HFBJIHGIMNL_TypeDefinitionIndex = 13739;

class HFBJIHGIMNL
{
public:
	::Il2CppArray<::EFPNFLBINFH*>* LHGKCHCNPEH; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x28
	::FCICPKANGPC KCEHKENCMFF; // 0x30
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HFBJIHGIMNL__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HFBJIHGIMNL_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + HFBJIHGIMNL_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HFBJIHGIMNL_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HFBJIHGIMNL_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Collections::Generic::IReadOnlyList_1<::EFPNFLBINFH*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::EFPNFLBINFH*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HFBJIHGIMNL_HEOCKCBIPIM_OFFSET))(this);
	}

	::EFPNFLBINFH* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::EFPNFLBINFH*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HFBJIHGIMNL_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}

	::EFPNFLBINFH* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::EFPNFLBINFH*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HFBJIHGIMNL_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}
};
