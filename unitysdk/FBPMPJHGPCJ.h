#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/ViewObject/ViewObjectHandle.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

class CBLMHFEDBMB;
class KLEAOGNADDK;
namespace System { class String; }
template <typename T> class PALBHFKANAL_1;

#define FBPMPJHGPCJ_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x16D6B1E0)
#define FBPMPJHGPCJ_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x16D6B8B0)
#define FBPMPJHGPCJ_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x16D6B390)
#define FBPMPJHGPCJ__CTOR_OFFSET UNITYSDK_OFFSET(0x16D6B770)

inline static constexpr unsigned int FBPMPJHGPCJ_TypeDefinitionIndex = 57227;

class FBPMPJHGPCJ : public ::JAIDAAPFAGC
{
public:
	::CBLMHFEDBMB* DLCLJAJABHE; // 0x18
	::PALBHFKANAL_1<::System::String*>* DEGFEPAIIAC; // 0x20
	::KLEAOGNADDK* MCGMLAJPFHM; // 0x28
	::PALBHFKANAL_1<::Foundation::ViewObject::ViewObjectHandle>* MFDMGGMAAHH; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FBPMPJHGPCJ__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FBPMPJHGPCJ_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + FBPMPJHGPCJ_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FBPMPJHGPCJ_BNAEBGCGAEL_OFFSET))(this);
	}
};
