#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IMDLPKLMHCG.h"
#include "unitysdk/NFGKKPDJMBA.h"

class FBPGLIMLKKC;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define OCMHHDNIPHF_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1D25B710)
#define OCMHHDNIPHF_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x1D25C070)
#define OCMHHDNIPHF_HEOBEOBPJPM_OFFSET UNITYSDK_OFFSET(0x1D25B9A0)
#define OCMHHDNIPHF_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x1D25BF30)
#define OCMHHDNIPHF_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1D25BFD0)
#define OCMHHDNIPHF_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1D25B920)
#define OCMHHDNIPHF_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1D25C230)
#define OCMHHDNIPHF_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1D25B6D0)
#define OCMHHDNIPHF__CTOR_OFFSET UNITYSDK_OFFSET(0x1D25C020)

inline static constexpr unsigned int OCMHHDNIPHF_TypeDefinitionIndex = 11066;

class OCMHHDNIPHF
{
public:
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x28
	::Il2CppArray<::FBPGLIMLKKC*>* LHGKCHCNPEH; // 0x30
	::IMDLPKLMHCG KCEHKENCMFF; // 0x38
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OCMHHDNIPHF__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OCMHHDNIPHF_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + OCMHHDNIPHF_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OCMHHDNIPHF_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HEOBEOBPJPM(::NFGKKPDJMBA FAPFLAINMJM)
	{
		return ((::System::Void(*)(::PVOID, ::NFGKKPDJMBA))((::PBYTE)hIl2Cpp + OCMHHDNIPHF_HEOBEOBPJPM_OFFSET))(this, FAPFLAINMJM);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OCMHHDNIPHF_HLAKNAIHFME_OFFSET))(this);
	}

	::FBPGLIMLKKC* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::FBPGLIMLKKC*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + OCMHHDNIPHF_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::System::Collections::Generic::IReadOnlyList_1<::FBPGLIMLKKC*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::FBPGLIMLKKC*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + OCMHHDNIPHF_HEOCKCBIPIM_OFFSET))(this);
	}

	::FBPGLIMLKKC* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::FBPGLIMLKKC*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + OCMHHDNIPHF_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
