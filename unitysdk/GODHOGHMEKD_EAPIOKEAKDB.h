#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class IVideoPlayer; }
namespace System { class Action; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define GODHOGHMEKD_EAPIOKEAKDB__CTOR_OFFSET UNITYSDK_OFFSET(0x17545340)

inline static constexpr unsigned int GODHOGHMEKD_EAPIOKEAKDB_TypeDefinitionIndex = 74214;

class GODHOGHMEKD_EAPIOKEAKDB : public ::System::Object
{
public:
	::MoleMole::IVideoPlayer* GGDGPHEOMPC; // 0x10
	::System::Action* PLEHDPAHEJC; // 0x18
	::System::Action_1<::MoleMole::IVideoPlayer*>* GDOAFFGNDBI; // 0x20
	::System::String* PNMFOKAHPHG; // 0x28
	::System::Action* NILNJIOIHOA; // 0x30
	::System::Action_1<::MoleMole::IVideoPlayer*>* LJPCEGIHNLN; // 0x38
	::System::Action* MFJDDAMMHLM; // 0x40
	::System::Boolean CLICNLOCEED; // 0x48
	::System::Boolean HPJAJLJEOJL; // 0x49
	::System::Byte _padding0[0x2];
	::System::Single MCBFEEEJILD; // 0x4C
	::System::Int32 GNNCCKOBANL; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GODHOGHMEKD_EAPIOKEAKDB__CTOR_OFFSET))(this);
	}
};
