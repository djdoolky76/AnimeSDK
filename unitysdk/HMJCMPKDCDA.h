#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NMGBJIJCEIH.h"
#include "unitysdk/Share/EItemType.h"

class NCADIOKJGCI;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define HMJCMPKDCDA_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x16944890)
#define HMJCMPKDCDA_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x16945310)
#define HMJCMPKDCDA_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x16945100)
#define HMJCMPKDCDA_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x16944B20)
#define HMJCMPKDCDA_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x16944AA0)
#define HMJCMPKDCDA_IODCOEMOBIK_OFFSET UNITYSDK_OFFSET(0x169454E0)
#define HMJCMPKDCDA_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x16944BC0)
#define HMJCMPKDCDA_NJIEJHGANHE_OFFSET UNITYSDK_OFFSET(0x16944DE0)
#define HMJCMPKDCDA_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x16944850)
#define HMJCMPKDCDA__CTOR_OFFSET UNITYSDK_OFFSET(0x16944B70)

inline static constexpr unsigned int HMJCMPKDCDA_TypeDefinitionIndex = 14948;

class HMJCMPKDCDA
{
public:
	::Il2CppArray<::NCADIOKJGCI*>* LHGKCHCNPEH; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x28
	::NMGBJIJCEIH KCEHKENCMFF; // 0x30
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HMJCMPKDCDA__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HMJCMPKDCDA_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + HMJCMPKDCDA_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HMJCMPKDCDA_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HMJCMPKDCDA_HLAKNAIHFME_OFFSET))(this);
	}

	::NCADIOKJGCI* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::NCADIOKJGCI*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HMJCMPKDCDA_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}

	::System::Collections::Generic::List_1<::NCADIOKJGCI*>* NJIEJHGANHE(::Share::EItemType MKDPBNNJMCJ)
	{
		return ((::System::Collections::Generic::List_1<::NCADIOKJGCI*>*(*)(::PVOID, ::Share::EItemType))((::PBYTE)hIl2Cpp + HMJCMPKDCDA_NJIEJHGANHE_OFFSET))(this, MKDPBNNJMCJ);
	}

	::System::Collections::Generic::IReadOnlyList_1<::NCADIOKJGCI*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::NCADIOKJGCI*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HMJCMPKDCDA_HEOCKCBIPIM_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::NCADIOKJGCI*>* IODCOEMOBIK(::System::Int32 MKDPBNNJMCJ)
	{
		return ((::System::Collections::Generic::List_1<::NCADIOKJGCI*>*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HMJCMPKDCDA_IODCOEMOBIK_OFFSET))(this, MKDPBNNJMCJ);
	}

	::NCADIOKJGCI* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::NCADIOKJGCI*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HMJCMPKDCDA_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}
};
