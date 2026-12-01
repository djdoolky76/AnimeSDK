#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/ViewObject/ViewObjectHandle.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/EFMNFHEMMBN.h"

class EHHIFIHFEEB;
class INALHBNGNPB;
namespace MoleMole::Config { class ConfigDynamicValueString; }
template <typename T> class KELKHOPINGK_1;
template <typename T> class PALBHFKANAL_1;

#define IAFODBJLCDH_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x1C72CC10)
#define IAFODBJLCDH_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x1C72D7B0)
#define IAFODBJLCDH_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x1C72CDC0)
#define IAFODBJLCDH__CTOR_OFFSET UNITYSDK_OFFSET(0x1C72D600)

inline static constexpr unsigned int IAFODBJLCDH_TypeDefinitionIndex = 91173;

class IAFODBJLCDH : public ::IKCFHPCIPMH
{
public:
	::PALBHFKANAL_1<::Foundation::ViewObject::ViewObjectHandle>* LABEHDADAGD; // 0x28
	::PALBHFKANAL_1<::System::Int32>* NCLPBMFGBNG; // 0x30
	::EHHIFIHFEEB* KDAECFBAGPE; // 0x38
	::KELKHOPINGK_1<::Foundation::ViewObject::ViewObjectHandle>* CDHMCMJNCEI; // 0x40
	::INALHBNGNPB* IOALONCJHOK; // 0x48
	::MoleMole::Config::ConfigDynamicValueString* FAMBDBHFJFC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IAFODBJLCDH__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IAFODBJLCDH_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + IAFODBJLCDH_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IAFODBJLCDH_BNAEBGCGAEL_OFFSET))(this);
	}
};
