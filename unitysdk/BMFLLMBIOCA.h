#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/ViewObject/ViewObjectHandle.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/EFMNFHEMMBN.h"

class EHHIFIHFEEB;
class INALHBNGNPB;
namespace MoleMole::Config { class ConfigDynamicValueInt; }
template <typename T> class KELKHOPINGK_1;
template <typename T> class PALBHFKANAL_1;

#define BMFLLMBIOCA_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x16A9A7E0)
#define BMFLLMBIOCA_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x16A9B1F0)
#define BMFLLMBIOCA_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x16A9A930)
#define BMFLLMBIOCA__CTOR_OFFSET UNITYSDK_OFFSET(0x16A9B080)

inline static constexpr unsigned int BMFLLMBIOCA_TypeDefinitionIndex = 54479;

class BMFLLMBIOCA : public ::IKCFHPCIPMH
{
public:
	::PALBHFKANAL_1<::System::Int32>* NCLPBMFGBNG; // 0x28
	::EHHIFIHFEEB* KDAECFBAGPE; // 0x30
	::KELKHOPINGK_1<::Foundation::ViewObject::ViewObjectHandle>* CDHMCMJNCEI; // 0x38
	::MoleMole::Config::ConfigDynamicValueInt* EFJNEKGDFLH; // 0x40
	::INALHBNGNPB* IOALONCJHOK; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BMFLLMBIOCA__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BMFLLMBIOCA_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + BMFLLMBIOCA_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BMFLLMBIOCA_BNAEBGCGAEL_OFFSET))(this);
	}
};
