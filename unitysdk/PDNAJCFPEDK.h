#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FMFFNOCOCIL.h"

class EAMGJOGPBKI;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define PDNAJCFPEDK_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1BB9F2A0)
#define PDNAJCFPEDK_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x1BB9F670)
#define PDNAJCFPEDK_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x1BB9F5D0)
#define PDNAJCFPEDK_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1BB9F530)
#define PDNAJCFPEDK_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1BB9F4B0)
#define PDNAJCFPEDK_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1BB9F830)
#define PDNAJCFPEDK_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1BB9F260)
#define PDNAJCFPEDK__CTOR_OFFSET UNITYSDK_OFFSET(0x1BB9F580)

inline static constexpr unsigned int PDNAJCFPEDK_TypeDefinitionIndex = 9511;

class PDNAJCFPEDK
{
public:
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x20
	::Il2CppArray<::EAMGJOGPBKI*>* LHGKCHCNPEH; // 0x28
	::FMFFNOCOCIL KCEHKENCMFF; // 0x30
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PDNAJCFPEDK__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PDNAJCFPEDK_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + PDNAJCFPEDK_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PDNAJCFPEDK_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PDNAJCFPEDK_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Collections::Generic::IReadOnlyList_1<::EAMGJOGPBKI*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::EAMGJOGPBKI*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PDNAJCFPEDK_HEOCKCBIPIM_OFFSET))(this);
	}

	::EAMGJOGPBKI* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::EAMGJOGPBKI*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PDNAJCFPEDK_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}

	::EAMGJOGPBKI* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::EAMGJOGPBKI*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PDNAJCFPEDK_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}
};
