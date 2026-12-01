#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/ViewObject/ViewObjectHandle.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

class CBLMHFEDBMB;
class KLEAOGNADDK;
namespace System { class String; }
template <typename T> class KELKHOPINGK_1;
template <typename T> class PALBHFKANAL_1;

#define DGEOICGCFKD_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x15BA9380)
#define DGEOICGCFKD_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x15BA9DA0)
#define DGEOICGCFKD_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x15BA9630)
#define DGEOICGCFKD__CTOR_OFFSET UNITYSDK_OFFSET(0x15BA9BA0)

inline static constexpr unsigned int DGEOICGCFKD_TypeDefinitionIndex = 76534;

class DGEOICGCFKD : public ::JAIDAAPFAGC
{
public:
	::KELKHOPINGK_1<::Foundation::ViewObject::ViewObjectHandle>* MFDMGGMAAHH; // 0x18
	::KLEAOGNADDK* PEJFADHCDOK; // 0x20
	::KELKHOPINGK_1<::System::Int32>* EKOMKEKACHJ; // 0x28
	::CBLMHFEDBMB* DLCLJAJABHE; // 0x30
	::PALBHFKANAL_1<::System::String*>* DEGFEPAIIAC; // 0x38
	::KLEAOGNADDK* MMDHIAIBKKP; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DGEOICGCFKD__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DGEOICGCFKD_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + DGEOICGCFKD_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DGEOICGCFKD_BNAEBGCGAEL_OFFSET))(this);
	}
};
