#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class UIArcadeCompanionPlayChildWindowController; }
namespace MoleMole { class UIGeneralTipsPopWindowController; }

#define JFFCAMEMOGA_KMPMOKHIEMB_GLKIIHODGMF_OFFSET UNITYSDK_OFFSET(0x217EA100)
#define JFFCAMEMOGA_KMPMOKHIEMB_IHDLPCEAODK_OFFSET UNITYSDK_OFFSET(0x217EA110)
#define JFFCAMEMOGA_KMPMOKHIEMB__CTOR_OFFSET UNITYSDK_OFFSET(0x217EA0F0)

inline static constexpr unsigned int JFFCAMEMOGA_KMPMOKHIEMB_TypeDefinitionIndex = 100500;

class JFFCAMEMOGA_KMPMOKHIEMB : public ::System::Object
{
public:
	::MoleMole::UIArcadeCompanionPlayChildWindowController* DCFGPKLKLCF; // 0x10
	::MoleMole::UIGeneralTipsPopWindowController* MLLBAOPJHFO; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JFFCAMEMOGA_KMPMOKHIEMB__CTOR_OFFSET))(this);
	}

	::System::Void GLKIIHODGMF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JFFCAMEMOGA_KMPMOKHIEMB_GLKIIHODGMF_OFFSET))(this);
	}

	::System::Void IHDLPCEAODK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JFFCAMEMOGA_KMPMOKHIEMB_IHDLPCEAODK_OFFSET))(this);
	}
};
