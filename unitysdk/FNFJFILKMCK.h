#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LJGNOHNLGAI.h"

class LDDPGADGDPP;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define FNFJFILKMCK_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x16DEBA40)
#define FNFJFILKMCK_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x16DEBE10)
#define FNFJFILKMCK_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x16DEBD70)
#define FNFJFILKMCK_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x16DEBCD0)
#define FNFJFILKMCK_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x16DEBC50)
#define FNFJFILKMCK_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x16DEBFD0)
#define FNFJFILKMCK_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x16DEBA00)
#define FNFJFILKMCK__CTOR_OFFSET UNITYSDK_OFFSET(0x16DEBD20)

inline static constexpr unsigned int FNFJFILKMCK_TypeDefinitionIndex = 18074;

class FNFJFILKMCK
{
public:
	::Il2CppArray<::LDDPGADGDPP*>* LHGKCHCNPEH; // 0x20
	::LJGNOHNLGAI KCEHKENCMFF; // 0x28
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x40
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FNFJFILKMCK__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FNFJFILKMCK_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + FNFJFILKMCK_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FNFJFILKMCK_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FNFJFILKMCK_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Collections::Generic::IReadOnlyList_1<::LDDPGADGDPP*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::LDDPGADGDPP*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + FNFJFILKMCK_HEOCKCBIPIM_OFFSET))(this);
	}

	::LDDPGADGDPP* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::LDDPGADGDPP*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + FNFJFILKMCK_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::LDDPGADGDPP* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::LDDPGADGDPP*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + FNFJFILKMCK_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
