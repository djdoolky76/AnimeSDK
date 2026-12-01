#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

class CBLMHFEDBMB;
class KLEAOGNADDK;
class NAKBMNEBOEM;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
template <typename T> class PALBHFKANAL_1;

#define DNHEDCDFKLK_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x1552B3D0)
#define DNHEDCDFKLK_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x1552BF40)
#define DNHEDCDFKLK_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x1552B740)
#define DNHEDCDFKLK__CTOR_OFFSET UNITYSDK_OFFSET(0x1552BC50)

inline static constexpr unsigned int DNHEDCDFKLK_TypeDefinitionIndex = 51829;

class DNHEDCDFKLK : public ::JAIDAAPFAGC
{
public:
	::PALBHFKANAL_1<::System::Int32>* NBOIFEKMIPK; // 0x18
	::PALBHFKANAL_1<::System::Int32>* AFKOEEKHKME; // 0x20
	::NAKBMNEBOEM* HGKIDNLBKDG; // 0x28
	::CBLMHFEDBMB* DLCLJAJABHE; // 0x30
	::NAKBMNEBOEM* CBJNDANFJDA; // 0x38
	::PALBHFKANAL_1<::System::Collections::Generic::List_1<::System::String*>*>* MPFPGIGHECC; // 0x40
	::KLEAOGNADDK* MCGMLAJPFHM; // 0x48
	::PALBHFKANAL_1<::System::Collections::Generic::List_1<::System::Int32>*>* NFJJKIMLPIF; // 0x50
	::PALBHFKANAL_1<::System::Boolean>* BJKAIOMCHPK; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DNHEDCDFKLK__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DNHEDCDFKLK_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + DNHEDCDFKLK_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DNHEDCDFKLK_BNAEBGCGAEL_OFFSET))(this);
	}
};
