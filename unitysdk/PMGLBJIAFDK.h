#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/ALKDFPNGEHJ.h"

namespace System { class Exception; }
namespace System { class String; }

#define PMGLBJIAFDK_BANJGDNNOLE_OFFSET UNITYSDK_OFFSET(0x1E560A10)
#define PMGLBJIAFDK_BDHPPDIDMNB_OFFSET UNITYSDK_OFFSET(0x1E5608F0)
#define PMGLBJIAFDK_MAOIFOLNALO_OFFSET UNITYSDK_OFFSET(0x1E5609C0)

inline static constexpr unsigned int PMGLBJIAFDK_TypeDefinitionIndex = 35622;

class PMGLBJIAFDK : public ::System::Object
{
public:
	static ::System::String* BDHPPDIDMNB(::ALKDFPNGEHJ& PHHDCIKMJBO)
	{
		return ((::System::String*(*)(::ALKDFPNGEHJ&))((::PBYTE)hIl2Cpp + PMGLBJIAFDK_BDHPPDIDMNB_OFFSET))(PHHDCIKMJBO);
	}

	static ::System::Void MAOIFOLNALO(::ALKDFPNGEHJ& PHHDCIKMJBO)
	{
		return ((::System::Void(*)(::ALKDFPNGEHJ&))((::PBYTE)hIl2Cpp + PMGLBJIAFDK_MAOIFOLNALO_OFFSET))(PHHDCIKMJBO);
	}

	static ::System::Void BANJGDNNOLE(::ALKDFPNGEHJ& PHHDCIKMJBO, ::System::Exception* DLJMODDIHLD)
	{
		return ((::System::Void(*)(::ALKDFPNGEHJ&, ::System::Exception*))((::PBYTE)hIl2Cpp + PMGLBJIAFDK_BANJGDNNOLE_OFFSET))(PHHDCIKMJBO, DLJMODDIHLD);
	}
};
