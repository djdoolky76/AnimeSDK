#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CLMNEIHLHMD.h"

class MKKBKGJLHAC;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define KECMMDMMNPG_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x180638A0)
#define KECMMDMMNPG_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x18064270)
#define KECMMDMMNPG_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x180641D0)
#define KECMMDMMNPG_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x18063B40)
#define KECMMDMMNPG_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x18063AB0)
#define KECMMDMMNPG_IIBILMJBGMH_OFFSET UNITYSDK_OFFSET(0x18063B90)
#define KECMMDMMNPG_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x18064430)
#define KECMMDMMNPG_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x18063860)
#define KECMMDMMNPG__CTOR_OFFSET UNITYSDK_OFFSET(0x18063810)

inline static constexpr unsigned int KECMMDMMNPG_TypeDefinitionIndex = 17301;

class KECMMDMMNPG
{
public:
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x20
	::Il2CppArray<::MKKBKGJLHAC*>* LHGKCHCNPEH; // 0x28
	::CLMNEIHLHMD KCEHKENCMFF; // 0x30
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x48
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Collections::Generic::List_1<::MKKBKGJLHAC*>*>* POOKKDOKKKL; // 0x50
	::System::Int32 DCHDHOLBCAC; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KECMMDMMNPG__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KECMMDMMNPG_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + KECMMDMMNPG_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KECMMDMMNPG_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KECMMDMMNPG_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::MKKBKGJLHAC*>* IIBILMJBGMH(::System::Int32 IAPGJIJIJKA)
	{
		return ((::System::Collections::Generic::List_1<::MKKBKGJLHAC*>*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + KECMMDMMNPG_IIBILMJBGMH_OFFSET))(this, IAPGJIJIJKA);
	}

	::System::Collections::Generic::IReadOnlyList_1<::MKKBKGJLHAC*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::MKKBKGJLHAC*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + KECMMDMMNPG_HEOCKCBIPIM_OFFSET))(this);
	}

	::MKKBKGJLHAC* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::MKKBKGJLHAC*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + KECMMDMMNPG_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::MKKBKGJLHAC* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::MKKBKGJLHAC*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + KECMMDMMNPG_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
