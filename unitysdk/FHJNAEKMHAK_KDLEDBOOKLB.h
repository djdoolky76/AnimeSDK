#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetPath.h"
#include "unitysdk/System/Object.h"

class FHJNAEKMHAK_AIIEDEDAELG;
namespace MoleMole { class ConfigGalGameAvatarShowSettings; }

#define FHJNAEKMHAK_KDLEDBOOKLB_CHMLIKEECMC_OFFSET UNITYSDK_OFFSET(0x15739630)
#define FHJNAEKMHAK_KDLEDBOOKLB__CTOR_OFFSET UNITYSDK_OFFSET(0x15739620)

inline static constexpr unsigned int FHJNAEKMHAK_KDLEDBOOKLB_TypeDefinitionIndex = 93077;

class FHJNAEKMHAK_KDLEDBOOKLB : public ::System::Object
{
public:
	::Foundation::AssetPath GFHIGMFALEB; // 0x10
	::FHJNAEKMHAK_AIIEDEDAELG* JOKIHLJDNPP; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FHJNAEKMHAK_KDLEDBOOKLB__CTOR_OFFSET))(this);
	}

	::System::Void CHMLIKEECMC(::MoleMole::ConfigGalGameAvatarShowSettings* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::ConfigGalGameAvatarShowSettings*))((::PBYTE)hIl2Cpp + FHJNAEKMHAK_KDLEDBOOKLB_CHMLIKEECMC_OFFSET))(this, HBJOMBHDEDL);
	}
};
