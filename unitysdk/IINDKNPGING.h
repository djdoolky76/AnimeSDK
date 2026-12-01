#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FCHNAGPPACE.h"
#include "unitysdk/NFGKKPDJMBA.h"
#include "unitysdk/System/ValueTuple_2.h"

class ALPLKBGKAIC;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define IINDKNPGING_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x16C36BE0)
#define IINDKNPGING_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x16C37580)
#define IINDKNPGING_HEOBEOBPJPM_OFFSET UNITYSDK_OFFSET(0x16C36DC0)
#define IINDKNPGING_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x16C373B0)
#define IINDKNPGING_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x16C374E0)
#define IINDKNPGING_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x16C37450)
#define IINDKNPGING_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x16C36BA0)
#define IINDKNPGING_PNKMEGHPDDN_OFFSET UNITYSDK_OFFSET(0x16C37890)
#define IINDKNPGING__CTOR_OFFSET UNITYSDK_OFFSET(0x16C37530)

inline static constexpr unsigned int IINDKNPGING_TypeDefinitionIndex = 17780;

class IINDKNPGING
{
public:
	::System::Collections::Generic::Dictionary_2<::System::ValueTuple_2<::System::Int32, ::System::Int32>, ::ALPLKBGKAIC*>* ILCJDIAOLMP; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>*>* LHHFGGHNIKL; // 0x28
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Collections::Generic::List_1<::ALPLKBGKAIC*>*>* PIKBIPAPPMC; // 0x30
	::FCHNAGPPACE KCEHKENCMFF; // 0x38
	::System::Collections::Generic::HashSet_1<::System::ValueTuple_2<::System::Int32, ::System::Int32>>* LIBIBMJKNIP; // 0x50
	::Il2CppArray<::ALPLKBGKAIC*>* LHGKCHCNPEH; // 0x58
	::System::Int32 DCHDHOLBCAC; // 0x60

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IINDKNPGING__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + IINDKNPGING_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + IINDKNPGING_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HEOBEOBPJPM(::NFGKKPDJMBA FAPFLAINMJM)
	{
		return ((::System::Void(*)(::PVOID, ::NFGKKPDJMBA))((::PBYTE)hIl2Cpp + IINDKNPGING_HEOBEOBPJPM_OFFSET))(this, FAPFLAINMJM);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IINDKNPGING_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IINDKNPGING_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Collections::Generic::IReadOnlyList_1<::ALPLKBGKAIC*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::ALPLKBGKAIC*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + IINDKNPGING_HEOCKCBIPIM_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::ALPLKBGKAIC*>* PNKMEGHPDDN(::System::Int32 BMNFIJPAAEN)
	{
		return ((::System::Collections::Generic::List_1<::ALPLKBGKAIC*>*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + IINDKNPGING_PNKMEGHPDDN_OFFSET))(this, BMNFIJPAAEN);
	}

	::ALPLKBGKAIC* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::ALPLKBGKAIC*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + IINDKNPGING_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}
};
