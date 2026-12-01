#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HHCAFPFFOOB.h"

class LAEMEKJFLNM;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define NEFKPHPCIFM_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1BB8B0C0)
#define NEFKPHPCIFM_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x1BB8B490)
#define NEFKPHPCIFM_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x1BB8B3F0)
#define NEFKPHPCIFM_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1BB8B350)
#define NEFKPHPCIFM_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1BB8B2D0)
#define NEFKPHPCIFM_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1BB8B650)
#define NEFKPHPCIFM_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1BB8B080)
#define NEFKPHPCIFM__CTOR_OFFSET UNITYSDK_OFFSET(0x1BB8B3A0)

inline static constexpr unsigned int NEFKPHPCIFM_TypeDefinitionIndex = 11703;

class NEFKPHPCIFM
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x20
	::Il2CppArray<::LAEMEKJFLNM*>* LHGKCHCNPEH; // 0x28
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x30
	::HHCAFPFFOOB KCEHKENCMFF; // 0x38
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NEFKPHPCIFM__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NEFKPHPCIFM_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + NEFKPHPCIFM_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NEFKPHPCIFM_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NEFKPHPCIFM_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Collections::Generic::IReadOnlyList_1<::LAEMEKJFLNM*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::LAEMEKJFLNM*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + NEFKPHPCIFM_HEOCKCBIPIM_OFFSET))(this);
	}

	::LAEMEKJFLNM* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::LAEMEKJFLNM*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + NEFKPHPCIFM_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}

	::LAEMEKJFLNM* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::LAEMEKJFLNM*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + NEFKPHPCIFM_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}
};
