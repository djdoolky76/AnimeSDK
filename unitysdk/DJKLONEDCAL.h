#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/ViewObject/ViewObjectHandle.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/EFMNFHEMMBN.h"

class ANKFJLOBBEG;
namespace System { class String; }
template <typename T> class KELKHOPINGK_1;
template <typename T> class PALBHFKANAL_1;

#define DJKLONEDCAL_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x1044A070)
#define DJKLONEDCAL_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x1044A720)
#define DJKLONEDCAL_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x1044A220)
#define DJKLONEDCAL__CTOR_OFFSET UNITYSDK_OFFSET(0x1044A5F0)

inline static constexpr unsigned int DJKLONEDCAL_TypeDefinitionIndex = 88961;

class DJKLONEDCAL : public ::JAIDAAPFAGC
{
public:
	::PALBHFKANAL_1<::Foundation::ViewObject::ViewObjectHandle>* GJNBIABIBEI; // 0x18
	::ANKFJLOBBEG* KDAECFBAGPE; // 0x20
	::KELKHOPINGK_1<::UnityEngine::Vector3>* HPCDBAFOKGA; // 0x28
	::PALBHFKANAL_1<::System::String*>* NPIGHAJJJAJ; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DJKLONEDCAL__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DJKLONEDCAL_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + DJKLONEDCAL_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DJKLONEDCAL_BNAEBGCGAEL_OFFSET))(this);
	}
};
