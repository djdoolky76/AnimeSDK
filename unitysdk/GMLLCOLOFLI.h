#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PKONGIBDHCA.h"

class HDKOHFBNGNP;
class OJJFGKGCGAO;
namespace MoleMole { class UIMonsterFantasyQTEProgressWidgetController; }
namespace MoleMole { class UIRealtimeQTEGeneralButtonChildWindowController; }
namespace MoleMole::Config { class ButtonQTEMonsterFantasySinglePressCountDownStyleEntry; }

#define GMLLCOLOFLI_CIBLDAMCFGI_OFFSET UNITYSDK_OFFSET(0x1A3D8360)
#define GMLLCOLOFLI_FFHEEILDMMP_OFFSET UNITYSDK_OFFSET(0x1A3D82C0)
#define GMLLCOLOFLI_FJBCGNBGHPD_OFFSET UNITYSDK_OFFSET(0x1A3D8220)
#define GMLLCOLOFLI_KGNDGBOEGAP_OFFSET UNITYSDK_OFFSET(0x1A3D8180)
#define GMLLCOLOFLI_LBIBEIACDLP_OFFSET UNITYSDK_OFFSET(0x1A3D8090)
#define GMLLCOLOFLI_LJHPHLPPFBM_OFFSET UNITYSDK_OFFSET(0x1A3D82B0)
#define GMLLCOLOFLI__CTOR_OFFSET UNITYSDK_OFFSET(0x1A3D8080)

inline static constexpr unsigned int GMLLCOLOFLI_TypeDefinitionIndex = 39451;

class GMLLCOLOFLI : public ::PKONGIBDHCA
{
public:
	::MoleMole::UIMonsterFantasyQTEProgressWidgetController* EEMDHMLIDIP; // 0x58

	::System::Void _ctor(::MoleMole::Config::ButtonQTEMonsterFantasySinglePressCountDownStyleEntry* HBJOMBHDEDL, ::HDKOHFBNGNP* KPABMAGOHMB)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ButtonQTEMonsterFantasySinglePressCountDownStyleEntry*, ::HDKOHFBNGNP*))((::PBYTE)hIl2Cpp + GMLLCOLOFLI__CTOR_OFFSET))(this, HBJOMBHDEDL, KPABMAGOHMB);
	}

	::System::Void LBIBEIACDLP(::MoleMole::UIRealtimeQTEGeneralButtonChildWindowController* KALKEPJLGIN, ::OJJFGKGCGAO* OFBPAKBGPOJ)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UIRealtimeQTEGeneralButtonChildWindowController*, ::OJJFGKGCGAO*))((::PBYTE)hIl2Cpp + GMLLCOLOFLI_LBIBEIACDLP_OFFSET))(this, KALKEPJLGIN, OFBPAKBGPOJ);
	}

	::System::Void KGNDGBOEGAP(::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + GMLLCOLOFLI_KGNDGBOEGAP_OFFSET))(this, JIFKLPMPILA);
	}

	::System::Void FJBCGNBGHPD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GMLLCOLOFLI_FJBCGNBGHPD_OFFSET))(this);
	}

	::System::Void LJHPHLPPFBM(::System::Single JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + GMLLCOLOFLI_LJHPHLPPFBM_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void FFHEEILDMMP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GMLLCOLOFLI_FFHEEILDMMP_OFFSET))(this);
	}

	::System::Void CIBLDAMCFGI(::MoleMole::UIRealtimeQTEGeneralButtonChildWindowController* JHCNJMPAMGC, ::OJJFGKGCGAO* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UIRealtimeQTEGeneralButtonChildWindowController*, ::OJJFGKGCGAO*))((::PBYTE)hIl2Cpp + GMLLCOLOFLI_CIBLDAMCFGI_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
