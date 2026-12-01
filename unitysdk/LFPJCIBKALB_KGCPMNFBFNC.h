#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIBangkovBagPageController_LocalBangkovItemInfo.h"
#include "unitysdk/System/Object.h"

class FNNGPGNPAME;
class KGAEGGJLLHK;
class LFPJCIBKALB;
class OFIKNGFFHBL;
namespace System { class Action; }

#define LFPJCIBKALB_KGCPMNFBFNC_BHMANCMDJLK_OFFSET UNITYSDK_OFFSET(0x135E5480)
#define LFPJCIBKALB_KGCPMNFBFNC_EAOCPLMHCFN_OFFSET UNITYSDK_OFFSET(0x135E5660)
#define LFPJCIBKALB_KGCPMNFBFNC_FOOCMFIHCKN_OFFSET UNITYSDK_OFFSET(0x135E5690)
#define LFPJCIBKALB_KGCPMNFBFNC_GFIKJDLLIJP_OFFSET UNITYSDK_OFFSET(0x135E5600)
#define LFPJCIBKALB_KGCPMNFBFNC_JMCAPDCJEIM_OFFSET UNITYSDK_OFFSET(0x135E5490)
#define LFPJCIBKALB_KGCPMNFBFNC__CTOR_OFFSET UNITYSDK_OFFSET(0x135E5470)

inline static constexpr unsigned int LFPJCIBKALB_KGCPMNFBFNC_TypeDefinitionIndex = 85693;

class LFPJCIBKALB_KGCPMNFBFNC : public ::System::Object
{
public:
	::LFPJCIBKALB* FNBOEMNMCMG; // 0x10
	::System::Action* ACODFGONEJA; // 0x18
	::KGAEGGJLLHK* BKJLCMPCCLG; // 0x20
	::MoleMole::UIBangkovBagPageController_LocalBangkovItemInfo EKANHIPJBKJ; // 0x28
	::OFIKNGFFHBL* ADPPGGFDDMP; // 0x40
	::System::Int32 ELONIFNOGBL; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LFPJCIBKALB_KGCPMNFBFNC__CTOR_OFFSET))(this);
	}

	::System::Boolean BHMANCMDJLK()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LFPJCIBKALB_KGCPMNFBFNC_BHMANCMDJLK_OFFSET))(this);
	}

	::System::Void JMCAPDCJEIM(::FNNGPGNPAME* DCFGPKLKLCF)
	{
		return ((::System::Void(*)(::PVOID, ::FNNGPGNPAME*))((::PBYTE)hIl2Cpp + LFPJCIBKALB_KGCPMNFBFNC_JMCAPDCJEIM_OFFSET))(this, DCFGPKLKLCF);
	}

	::System::Object* GFIKJDLLIJP()
	{
		return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + LFPJCIBKALB_KGCPMNFBFNC_GFIKJDLLIJP_OFFSET))(this);
	}

	::System::Void EAOCPLMHCFN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LFPJCIBKALB_KGCPMNFBFNC_EAOCPLMHCFN_OFFSET))(this);
	}

	::System::Void FOOCMFIHCKN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LFPJCIBKALB_KGCPMNFBFNC_FOOCMFIHCKN_OFFSET))(this);
	}
};
