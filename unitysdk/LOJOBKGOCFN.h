#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class MonoGamepadCustomList; }
namespace MoleMole { class UIYorozuyaChapterMap3DModelController; }
namespace MoleMole { class UIYorozuyaMapTipsChildWindowController; }
namespace System { template <typename T> class Func_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define LOJOBKGOCFN_AJFOLEGCEIF_OFFSET UNITYSDK_OFFSET(0x1D3395F0)
#define LOJOBKGOCFN_AJMCHAAMFFN_OFFSET UNITYSDK_OFFSET(0x1D338F40)
#define LOJOBKGOCFN_AOEDOPJKAHD_OFFSET UNITYSDK_OFFSET(0x1D338DC0)
#define LOJOBKGOCFN_CPMCLOFIGBN_OFFSET UNITYSDK_OFFSET(0x1D339130)
#define LOJOBKGOCFN_DOALDOKMAML_OFFSET UNITYSDK_OFFSET(0x1D338C50)
#define LOJOBKGOCFN_FCMEJJOOEBI_OFFSET UNITYSDK_OFFSET(0x1D339BB0)
#define LOJOBKGOCFN_GHAJGEMAFIP_OFFSET UNITYSDK_OFFSET(0x1D339250)
#define LOJOBKGOCFN_HECMKHLKCFH_OFFSET UNITYSDK_OFFSET(0x1D339700)
#define LOJOBKGOCFN_KJNIPBBGJBN_OFFSET UNITYSDK_OFFSET(0x1D339640)
#define LOJOBKGOCFN_NADMDNICKJK_OFFSET UNITYSDK_OFFSET(0x1D339510)
#define LOJOBKGOCFN_OABOHAHLOFJ_OFFSET UNITYSDK_OFFSET(0x1D338E80)
#define LOJOBKGOCFN_PIDCLBEBGJJ_OFFSET UNITYSDK_OFFSET(0x1D338D00)
#define LOJOBKGOCFN__CTOR_OFFSET UNITYSDK_OFFSET(0x1D338BB0)

inline static constexpr unsigned int LOJOBKGOCFN_TypeDefinitionIndex = 71115;

class LOJOBKGOCFN : public ::System::Object
{
public:
	::MoleMole::MonoGamepadCustomList* KPOOKBALOJM; // 0x10
	::System::Collections::Generic::List_1<::MoleMole::UIYorozuyaMapTipsChildWindowController*>* NAOPKDAAOBL; // 0x18
	::MoleMole::UIYorozuyaChapterMap3DModelController* HOCHMAMKKAA; // 0x20
	::System::Func_1<::MoleMole::UIYorozuyaMapTipsChildWindowController*>* EKPJAMCFNBC; // 0x28
	::System::Int32 JDNNOIFNPFA; // 0x30

	::System::Void _ctor(::MoleMole::UIYorozuyaChapterMap3DModelController* OMPGEEBFFED, ::System::Func_1<::MoleMole::UIYorozuyaMapTipsChildWindowController*>* CJDPLBAFDFG)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UIYorozuyaChapterMap3DModelController*, ::System::Func_1<::MoleMole::UIYorozuyaMapTipsChildWindowController*>*))((::PBYTE)hIl2Cpp + LOJOBKGOCFN__CTOR_OFFSET))(this, OMPGEEBFFED, CJDPLBAFDFG);
	}

	::System::Void DOALDOKMAML(::System::Int32 NHGHFHIDKEN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + LOJOBKGOCFN_DOALDOKMAML_OFFSET))(this, NHGHFHIDKEN);
	}

	::System::Int32 PIDCLBEBGJJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LOJOBKGOCFN_PIDCLBEBGJJ_OFFSET))(this);
	}

	::System::Void AOEDOPJKAHD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LOJOBKGOCFN_AOEDOPJKAHD_OFFSET))(this);
	}

	::System::Void OABOHAHLOFJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LOJOBKGOCFN_OABOHAHLOFJ_OFFSET))(this);
	}

	::System::Void AJMCHAAMFFN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LOJOBKGOCFN_AJMCHAAMFFN_OFFSET))(this);
	}

	::System::Void CPMCLOFIGBN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LOJOBKGOCFN_CPMCLOFIGBN_OFFSET))(this);
	}

	::System::Void NADMDNICKJK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LOJOBKGOCFN_NADMDNICKJK_OFFSET))(this);
	}

	::System::Void AJFOLEGCEIF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LOJOBKGOCFN_AJFOLEGCEIF_OFFSET))(this);
	}

	::System::Void KJNIPBBGJBN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LOJOBKGOCFN_KJNIPBBGJBN_OFFSET))(this);
	}

	::System::Void HECMKHLKCFH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LOJOBKGOCFN_HECMKHLKCFH_OFFSET))(this);
	}

	::System::Void GHAJGEMAFIP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LOJOBKGOCFN_GHAJGEMAFIP_OFFSET))(this);
	}

	::System::Single FCMEJJOOEBI(::System::Boolean MDIDIAOPKEI)
	{
		return ((::System::Single(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + LOJOBKGOCFN_FCMEJJOOEBI_OFFSET))(this, MDIDIAOPKEI);
	}
};
