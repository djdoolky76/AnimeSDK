#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class IOAOMBAAJIN;
namespace MoleMole { class UIWindowController; }
namespace System { class Action; }

#define IOAOMBAAJIN_GFHJHCJGFDB_GPLEKFKIMPE_OFFSET UNITYSDK_OFFSET(0x19C1AE80)
#define IOAOMBAAJIN_GFHJHCJGFDB__CTOR_OFFSET UNITYSDK_OFFSET(0x19C1AE70)

inline static constexpr unsigned int IOAOMBAAJIN_GFHJHCJGFDB_TypeDefinitionIndex = 78478;

class IOAOMBAAJIN_GFHJHCJGFDB : public ::System::Object
{
public:
	::System::Action* MJIHNMFEAJN; // 0x10
	::MoleMole::UIWindowController* BIHIFKOIDGN; // 0x18
	::IOAOMBAAJIN* FNBOEMNMCMG; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IOAOMBAAJIN_GFHJHCJGFDB__CTOR_OFFSET))(this);
	}

	::System::Void GPLEKFKIMPE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IOAOMBAAJIN_GFHJHCJGFDB_GPLEKFKIMPE_OFFSET))(this);
	}
};
