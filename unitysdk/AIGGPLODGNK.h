#pragma once
#include "unitysdk/unitysdk.h"

class AJDNFEJLAOG;
class MLJDFLMLIOE;
namespace MoleMole::Config { class ConfigChessboardPlayerOnSetDefaultNode; }
namespace MoleMole::Config { class UISpecialNumGroup; }

#define AIGGPLODGNK_KECKMKPOJCE_OFFSET UNITYSDK_OFFSET(0x13A86250)
#define AIGGPLODGNK_KHMNDICAJBP_OFFSET UNITYSDK_OFFSET(0x13A86440)
#define AIGGPLODGNK_PCNFEKCBABM_OFFSET UNITYSDK_OFFSET(0x13A862C0)
#define AIGGPLODGNK__CTOR_OFFSET UNITYSDK_OFFSET(0x13A863E0)

inline static constexpr unsigned int AIGGPLODGNK_TypeDefinitionIndex = 58435;

class AIGGPLODGNK
{
public:
	::MoleMole::Config::ConfigChessboardPlayerOnSetDefaultNode* CHBGKGKIMLJ; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AIGGPLODGNK__CTOR_OFFSET))(this);
	}

	::System::Void KECKMKPOJCE(::MoleMole::Config::ConfigChessboardPlayerOnSetDefaultNode* OAODCHHOOOF, ::MLJDFLMLIOE* BIFEEPKPNFM, ::MoleMole::Config::UISpecialNumGroup* NAMFENPMANA, ::AJDNFEJLAOG* ODLNPKLEJEJ)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigChessboardPlayerOnSetDefaultNode*, ::MLJDFLMLIOE*, ::MoleMole::Config::UISpecialNumGroup*, ::AJDNFEJLAOG*))((::PBYTE)hIl2Cpp + AIGGPLODGNK_KECKMKPOJCE_OFFSET))(this, OAODCHHOOOF, BIFEEPKPNFM, NAMFENPMANA, ODLNPKLEJEJ);
	}

	::System::Void PCNFEKCBABM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AIGGPLODGNK_PCNFEKCBABM_OFFSET))(this);
	}

	::System::Void KHMNDICAJBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AIGGPLODGNK_KHMNDICAJBP_OFFSET))(this);
	}
};
