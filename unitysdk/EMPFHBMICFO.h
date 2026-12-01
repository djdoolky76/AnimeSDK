#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class FNNGPGNPAME;
class KLCDEONNODC;
namespace MoleMole { class UIUrbanMapPageContext; }
namespace MoleMole { class UIUrbanMapPageController; }

#define EMPFHBMICFO_AGMLFJDKAHI_OFFSET UNITYSDK_OFFSET(0x16D581C0)
#define EMPFHBMICFO_CGBFLOINKKC_OFFSET UNITYSDK_OFFSET(0x16D58060)
#define EMPFHBMICFO_CIMGJNBCKKP_OFFSET UNITYSDK_OFFSET(0x16D58270)
#define EMPFHBMICFO_HBAILNCGKGL_OFFSET UNITYSDK_OFFSET(0x16D580B0)
#define EMPFHBMICFO_IKNKFOIICCI_OFFSET UNITYSDK_OFFSET(0x16D58220)
#define EMPFHBMICFO_JOEHOCACOCF_OFFSET UNITYSDK_OFFSET(0x16D58150)
#define EMPFHBMICFO__CTOR_OFFSET UNITYSDK_OFFSET(0x16D57F60)

inline static constexpr unsigned int EMPFHBMICFO_TypeDefinitionIndex = 83031;

class EMPFHBMICFO : public ::System::Object
{
public:
	::KLCDEONNODC* JJNIKDKEBDF; // 0x10

	::System::Void _ctor(::MoleMole::UIUrbanMapPageController* BIHIFKOIDGN)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UIUrbanMapPageController*))((::PBYTE)hIl2Cpp + EMPFHBMICFO__CTOR_OFFSET))(this, BIHIFKOIDGN);
	}

	::System::Boolean CGBFLOINKKC()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + EMPFHBMICFO_CGBFLOINKKC_OFFSET))(this);
	}

	::System::Boolean HBAILNCGKGL(::FNNGPGNPAME* HOGFIEGDHBL, ::System::Int32 BDKNMJDGNGB)
	{
		return ((::System::Boolean(*)(::PVOID, ::FNNGPGNPAME*, ::System::Int32))((::PBYTE)hIl2Cpp + EMPFHBMICFO_HBAILNCGKGL_OFFSET))(this, HOGFIEGDHBL, BDKNMJDGNGB);
	}

	::System::Void JOEHOCACOCF(::FNNGPGNPAME* HOGFIEGDHBL, ::System::Int32 BDKNMJDGNGB)
	{
		return ((::System::Void(*)(::PVOID, ::FNNGPGNPAME*, ::System::Int32))((::PBYTE)hIl2Cpp + EMPFHBMICFO_JOEHOCACOCF_OFFSET))(this, HOGFIEGDHBL, BDKNMJDGNGB);
	}

	static ::System::Boolean AGMLFJDKAHI(::MoleMole::UIUrbanMapPageContext* IPLFPALKGGO)
	{
		return ((::System::Boolean(*)(::MoleMole::UIUrbanMapPageContext*))((::PBYTE)hIl2Cpp + EMPFHBMICFO_AGMLFJDKAHI_OFFSET))(IPLFPALKGGO);
	}

	::System::Void IKNKFOIICCI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EMPFHBMICFO_IKNKFOIICCI_OFFSET))(this);
	}

	::System::Void CIMGJNBCKKP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EMPFHBMICFO_CIMGJNBCKKP_OFFSET))(this);
	}
};
