#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/ViewObject/ViewObjectHandle.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/EFMNFHEMMBN.h"

class CBLMHFEDBMB;
class KLEAOGNADDK;
class NAKBMNEBOEM;
namespace System::Collections::Generic { template <typename T> class List_1; }
template <typename T> class KELKHOPINGK_1;
template <typename T> class PALBHFKANAL_1;

#define FMLGKKKFGHH_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x167533B0)
#define FMLGKKKFGHH_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x167538C0)
#define FMLGKKKFGHH_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x16753620)
#define FMLGKKKFGHH__CTOR_OFFSET UNITYSDK_OFFSET(0x16753670)

inline static constexpr unsigned int FMLGKKKFGHH_TypeDefinitionIndex = 56408;

class FMLGKKKFGHH : public ::IKCFHPCIPMH
{
public:
	::KLEAOGNADDK* MCGMLAJPFHM; // 0x28
	::PALBHFKANAL_1<::System::Collections::Generic::List_1<::System::Int32>*>* GCBNNJIDJKF; // 0x30
	::CBLMHFEDBMB* DLCLJAJABHE; // 0x38
	::NAKBMNEBOEM* HIMIOMGHOAF; // 0x40
	::KELKHOPINGK_1<::System::Collections::Generic::List_1<::Foundation::ViewObject::ViewObjectHandle>*>* IAJGILDJJHN; // 0x48
	::NAKBMNEBOEM* MHJDMJCHCHE; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FMLGKKKFGHH__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FMLGKKKFGHH_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + FMLGKKKFGHH_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FMLGKKKFGHH_BNAEBGCGAEL_OFFSET))(this);
	}
};
