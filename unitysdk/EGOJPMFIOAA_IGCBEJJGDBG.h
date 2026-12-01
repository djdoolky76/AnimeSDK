#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class EGOJPMFIOAA;
namespace MoleMole { class IVideoPlayer; }
namespace System { class Action; }

#define EGOJPMFIOAA_IGCBEJJGDBG_OOHDGPMCECK_OFFSET UNITYSDK_OFFSET(0x16D3F3B0)
#define EGOJPMFIOAA_IGCBEJJGDBG__CTOR_OFFSET UNITYSDK_OFFSET(0x16D3F3A0)

inline static constexpr unsigned int EGOJPMFIOAA_IGCBEJJGDBG_TypeDefinitionIndex = 82731;

class EGOJPMFIOAA_IGCBEJJGDBG : public ::System::Object
{
public:
	::System::Action* GDOAFFGNDBI; // 0x10
	::EGOJPMFIOAA* FNBOEMNMCMG; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EGOJPMFIOAA_IGCBEJJGDBG__CTOR_OFFSET))(this);
	}

	::System::Void OOHDGPMCECK(::MoleMole::IVideoPlayer* LGIIGKBOHCO)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::IVideoPlayer*))((::PBYTE)hIl2Cpp + EGOJPMFIOAA_IGCBEJJGDBG_OOHDGPMCECK_OFFSET))(this, LGIIGKBOHCO);
	}
};
