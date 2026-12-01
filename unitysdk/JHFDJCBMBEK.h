#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EDBJOFOBBIC.h"

class BJDAHPIMOEI;
namespace MoleMole { class UIBangKovHandInPopWindowController; }
namespace MoleMole::GalGame { class MainCityChatBangkovHandInNode; }
namespace MoleMole::GalGame { class MainCityChatPlayableNodeBase; }

#define JHFDJCBMBEK_DJMPFDMLMIA_OFFSET UNITYSDK_OFFSET(0x163C3910)
#define JHFDJCBMBEK_DMNIOLOFGJL_OFFSET UNITYSDK_OFFSET(0x163C33E0)
#define JHFDJCBMBEK_GPHFPACEGOO_OFFSET UNITYSDK_OFFSET(0x163C3870)
#define JHFDJCBMBEK_HBBPKGDLPNB_OFFSET UNITYSDK_OFFSET(0x163C3030)
#define JHFDJCBMBEK_ICIGKKOPOGM_OFFSET UNITYSDK_OFFSET(0x163C2F40)
#define JHFDJCBMBEK_IKJKOKLHINL_OFFSET UNITYSDK_OFFSET(0x163C3C30)
#define JHFDJCBMBEK_JAMNMMFEIPG_OFFSET UNITYSDK_OFFSET(0x163C2F00)
#define JHFDJCBMBEK_JMMKAJHBIDN_OFFSET UNITYSDK_OFFSET(0x163C39A0)
#define JHFDJCBMBEK_OGNFHEACOHA_OFFSET UNITYSDK_OFFSET(0x163C35E0)
#define JHFDJCBMBEK__CTOR_OFFSET UNITYSDK_OFFSET(0x163C2E80)

inline static constexpr unsigned int JHFDJCBMBEK_TypeDefinitionIndex = 49726;

class JHFDJCBMBEK : public ::EDBJOFOBBIC
{
public:
	::MoleMole::GalGame::MainCityChatBangkovHandInNode* JHGIBLBPCCG; // 0x40
	::MoleMole::UIBangKovHandInPopWindowController* OCLDPCAGJHL; // 0x48

	::System::Void _ctor(::MoleMole::GalGame::MainCityChatPlayableNodeBase* EHBFHJGNBCB)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::GalGame::MainCityChatPlayableNodeBase*))((::PBYTE)hIl2Cpp + JHFDJCBMBEK__CTOR_OFFSET))(this, EHBFHJGNBCB);
	}

	::System::Boolean JAMNMMFEIPG()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + JHFDJCBMBEK_JAMNMMFEIPG_OFFSET))(this);
	}

	::System::Void ICIGKKOPOGM(::BJDAHPIMOEI* PLKAKBPKNHA)
	{
		return ((::System::Void(*)(::PVOID, ::BJDAHPIMOEI*))((::PBYTE)hIl2Cpp + JHFDJCBMBEK_ICIGKKOPOGM_OFFSET))(this, PLKAKBPKNHA);
	}

	::System::Void DMNIOLOFGJL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JHFDJCBMBEK_DMNIOLOFGJL_OFFSET))(this);
	}

	::System::Void OGNFHEACOHA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JHFDJCBMBEK_OGNFHEACOHA_OFFSET))(this);
	}

	::System::Boolean GPHFPACEGOO()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + JHFDJCBMBEK_GPHFPACEGOO_OFFSET))(this);
	}

	::System::Void DJMPFDMLMIA(::BJDAHPIMOEI* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::BJDAHPIMOEI*))((::PBYTE)hIl2Cpp + JHFDJCBMBEK_DJMPFDMLMIA_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void JMMKAJHBIDN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JHFDJCBMBEK_JMMKAJHBIDN_OFFSET))(this);
	}

	::System::Void HBBPKGDLPNB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JHFDJCBMBEK_HBBPKGDLPNB_OFFSET))(this);
	}

	::System::Void IKJKOKLHINL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JHFDJCBMBEK_IKJKOKLHINL_OFFSET))(this);
	}
};
