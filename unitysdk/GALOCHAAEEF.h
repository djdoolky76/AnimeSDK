#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/ViewObject/ViewObjectHandle.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

class CBLMHFEDBMB;
class KLEAOGNADDK;
namespace System { class String; }
template <typename T> class PALBHFKANAL_1;

#define GALOCHAAEEF_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x15D07160)
#define GALOCHAAEEF_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x15D076A0)
#define GALOCHAAEEF_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x15D07310)
#define GALOCHAAEEF__CTOR_OFFSET UNITYSDK_OFFSET(0x15D07560)

inline static constexpr unsigned int GALOCHAAEEF_TypeDefinitionIndex = 96066;

class GALOCHAAEEF : public ::JAIDAAPFAGC
{
public:
	// static const ::System::String* PPGGLNFJAGE; // 0x0
	::CBLMHFEDBMB* IKCDBHBGBNL; // 0x18
	::PALBHFKANAL_1<::System::String*>* DNBAGBHBEME; // 0x20
	::PALBHFKANAL_1<::Foundation::ViewObject::ViewObjectHandle>* OFLAALFAPGI; // 0x28
	::KLEAOGNADDK* CODNAKKAIEC; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GALOCHAAEEF__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GALOCHAAEEF_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + GALOCHAAEEF_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GALOCHAAEEF_BNAEBGCGAEL_OFFSET))(this);
	}
};
