#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NFGKKPDJMBA.h"
#include "unitysdk/NJIGDDONNIH.h"
#include "unitysdk/System/ValueTuple_2.h"

class AAHLONGPKGC;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define ALHEGMBBKFH_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x174CDCA0)
#define ALHEGMBBKFH_BENPCCHABLF_OFFSET UNITYSDK_OFFSET(0x174CE970)
#define ALHEGMBBKFH_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x174CE620)
#define ALHEGMBBKFH_HEOBEOBPJPM_OFFSET UNITYSDK_OFFSET(0x174CDE80)
#define ALHEGMBBKFH_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x174CE9F0)
#define ALHEGMBBKFH_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x174CE4F0)
#define ALHEGMBBKFH_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x174CE470)
#define ALHEGMBBKFH_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x174CEA90)
#define ALHEGMBBKFH_LHPEOHPGECP_OFFSET UNITYSDK_OFFSET(0x174CDE90)
#define ALHEGMBBKFH_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x174CDC60)
#define ALHEGMBBKFH__CTOR_OFFSET UNITYSDK_OFFSET(0x174CE540)

inline static constexpr unsigned int ALHEGMBBKFH_TypeDefinitionIndex = 15301;

class ALHEGMBBKFH
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* OABABLPMOFP; // 0x20
	::NJIGDDONNIH KCEHKENCMFF; // 0x28
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>*>* LHHFGGHNIKL; // 0x40
	::Il2CppArray<::AAHLONGPKGC*>* LHGKCHCNPEH; // 0x48
	::System::Collections::Generic::HashSet_1<::System::ValueTuple_2<::System::Int32, ::System::Int32>>* LIBIBMJKNIP; // 0x50
	::System::Int32 DCHDHOLBCAC; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ALHEGMBBKFH__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + ALHEGMBBKFH_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + ALHEGMBBKFH_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HEOBEOBPJPM(::NFGKKPDJMBA FAPFLAINMJM)
	{
		return ((::System::Void(*)(::PVOID, ::NFGKKPDJMBA))((::PBYTE)hIl2Cpp + ALHEGMBBKFH_HEOBEOBPJPM_OFFSET))(this, FAPFLAINMJM);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ALHEGMBBKFH_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ALHEGMBBKFH_HLAKNAIHFME_OFFSET))(this);
	}

	::AAHLONGPKGC* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::AAHLONGPKGC*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + ALHEGMBBKFH_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::System::Boolean BENPCCHABLF(::System::Int32 JIHDGCFLHGI, ::System::Int32& CNHMLDCJFIG)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + ALHEGMBBKFH_BENPCCHABLF_OFFSET))(this, JIHDGCFLHGI, CNHMLDCJFIG);
	}

	::System::Void LHPEOHPGECP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ALHEGMBBKFH_LHPEOHPGECP_OFFSET))(this);
	}

	::System::Collections::Generic::IReadOnlyList_1<::AAHLONGPKGC*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::AAHLONGPKGC*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + ALHEGMBBKFH_HEOCKCBIPIM_OFFSET))(this);
	}

	::AAHLONGPKGC* KEPAGLBPLBM(::System::Int32 CHFGNCBBFPF, ::System::Int32 ELOALDMDPBH)
	{
		return ((::AAHLONGPKGC*(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + ALHEGMBBKFH_KEPAGLBPLBM_OFFSET))(this, CHFGNCBBFPF, ELOALDMDPBH);
	}
};
