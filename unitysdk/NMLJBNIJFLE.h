#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BAHHAALPBIE.h"
#include "unitysdk/BOJAPGEJOHM.h"
#include "unitysdk/MFKADNDENGO.h"
#include "unitysdk/NFGKKPDJMBA.h"
#include "unitysdk/System/ValueTuple_2.h"

class GFLGDLKGKIK;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define NMLJBNIJFLE_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1BB8F4D0)
#define NMLJBNIJFLE_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x1BB8FEF0)
#define NMLJBNIJFLE_HEOBEOBPJPM_OFFSET UNITYSDK_OFFSET(0x1BB8F680)
#define NMLJBNIJFLE_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x1BB8FD00)
#define NMLJBNIJFLE_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1BB8FDC0)
#define NMLJBNIJFLE_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1BB8FDA0)
#define NMLJBNIJFLE_JPGLHIAMDOH_OFFSET UNITYSDK_OFFSET(0x1BB8FE30)
#define NMLJBNIJFLE_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1BB900E0)
#define NMLJBNIJFLE_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1BB8F490)
#define NMLJBNIJFLE__CTOR_OFFSET UNITYSDK_OFFSET(0x1BB8FE10)

inline static constexpr unsigned int NMLJBNIJFLE_TypeDefinitionIndex = 12774;

class NMLJBNIJFLE
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x20
	::Il2CppArray<::GFLGDLKGKIK*>* LHGKCHCNPEH; // 0x28
	::System::Collections::Generic::Dictionary_2<::BAHHAALPBIE, ::System::Collections::Generic::List_1<::GFLGDLKGKIK*>*>* DIAAHHJLPHL; // 0x30
	::MFKADNDENGO KCEHKENCMFF; // 0x38
	::System::Collections::Generic::Dictionary_2<::System::ValueTuple_2<::BAHHAALPBIE, ::BOJAPGEJOHM>, ::GFLGDLKGKIK*>* AONLAHENCCK; // 0x50
	::System::Int32 DCHDHOLBCAC; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NMLJBNIJFLE__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NMLJBNIJFLE_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + NMLJBNIJFLE_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HEOBEOBPJPM(::NFGKKPDJMBA FAPFLAINMJM)
	{
		return ((::System::Void(*)(::PVOID, ::NFGKKPDJMBA))((::PBYTE)hIl2Cpp + NMLJBNIJFLE_HEOBEOBPJPM_OFFSET))(this, FAPFLAINMJM);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NMLJBNIJFLE_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NMLJBNIJFLE_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Boolean JPGLHIAMDOH(::BAHHAALPBIE HLEOOIPMIAG, ::System::Collections::Generic::List_1<::GFLGDLKGKIK*>*& FNBDDGINFIM)
	{
		return ((::System::Boolean(*)(::PVOID, ::BAHHAALPBIE, ::System::Collections::Generic::List_1<::GFLGDLKGKIK*>*&))((::PBYTE)hIl2Cpp + NMLJBNIJFLE_JPGLHIAMDOH_OFFSET))(this, HLEOOIPMIAG, FNBDDGINFIM);
	}

	::System::Collections::Generic::IReadOnlyList_1<::GFLGDLKGKIK*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::GFLGDLKGKIK*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + NMLJBNIJFLE_HEOCKCBIPIM_OFFSET))(this);
	}

	::GFLGDLKGKIK* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::GFLGDLKGKIK*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + NMLJBNIJFLE_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::GFLGDLKGKIK* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::GFLGDLKGKIK*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + NMLJBNIJFLE_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
