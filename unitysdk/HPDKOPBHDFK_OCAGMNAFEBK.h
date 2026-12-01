#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class IVideoPlayer; }
namespace System { class Action; }

#define HPDKOPBHDFK_OCAGMNAFEBK_JDHMPKBKCAN_OFFSET UNITYSDK_OFFSET(0x15C107B0)
#define HPDKOPBHDFK_OCAGMNAFEBK__CTOR_OFFSET UNITYSDK_OFFSET(0x15C107A0)

inline static constexpr unsigned int HPDKOPBHDFK_OCAGMNAFEBK_TypeDefinitionIndex = 62345;

class HPDKOPBHDFK_OCAGMNAFEBK : public ::System::Object
{
public:
	::System::Action* ODICOAMIMDA; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HPDKOPBHDFK_OCAGMNAFEBK__CTOR_OFFSET))(this);
	}

	::System::Void JDHMPKBKCAN(::MoleMole::IVideoPlayer* ONFHHJELJBN)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::IVideoPlayer*))((::PBYTE)hIl2Cpp + HPDKOPBHDFK_OCAGMNAFEBK_JDHMPKBKCAN_OFFSET))(this, ONFHHJELJBN);
	}
};
