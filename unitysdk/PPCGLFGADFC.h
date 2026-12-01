#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JDKDOLJFFDB.h"

class ILOKKPMJEOO;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define PPCGLFGADFC_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1E79F030)
#define PPCGLFGADFC_BBHCJMCHKDJ_OFFSET UNITYSDK_OFFSET(0x1E79F8B0)
#define PPCGLFGADFC_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x1E79F6F0)
#define PPCGLFGADFC_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x1E79F650)
#define PPCGLFGADFC_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1E79F330)
#define PPCGLFGADFC_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1E79F240)
#define PPCGLFGADFC_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1E79F430)
#define PPCGLFGADFC_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1E79EFF0)
#define PPCGLFGADFC__CTOR_OFFSET UNITYSDK_OFFSET(0x1E79F380)

inline static constexpr unsigned int PPCGLFGADFC_TypeDefinitionIndex = 14683;

class PPCGLFGADFC
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Collections::Generic::List_1<::ILOKKPMJEOO*>*>* GIAKPMPNKBB; // 0x20
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x28
	::Il2CppArray<::ILOKKPMJEOO*>* LHGKCHCNPEH; // 0x30
	::JDKDOLJFFDB KCEHKENCMFF; // 0x38
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x50
	::System::Int32 DCHDHOLBCAC; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PPCGLFGADFC__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PPCGLFGADFC_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + PPCGLFGADFC_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PPCGLFGADFC_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PPCGLFGADFC_HLAKNAIHFME_OFFSET))(this);
	}

	::ILOKKPMJEOO* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::ILOKKPMJEOO*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PPCGLFGADFC_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}

	::System::Collections::Generic::IReadOnlyList_1<::ILOKKPMJEOO*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::ILOKKPMJEOO*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PPCGLFGADFC_HEOCKCBIPIM_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::ILOKKPMJEOO*>* BBHCJMCHKDJ(::System::Int32 OJAEOICPKNO)
	{
		return ((::System::Collections::Generic::List_1<::ILOKKPMJEOO*>*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PPCGLFGADFC_BBHCJMCHKDJ_OFFSET))(this, OJAEOICPKNO);
	}

	::ILOKKPMJEOO* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::ILOKKPMJEOO*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PPCGLFGADFC_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}
};
