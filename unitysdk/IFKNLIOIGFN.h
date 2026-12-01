#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BLKMKOAOCNJ.h"
#include "unitysdk/HFANFBCPFME.h"
#include "unitysdk/MAEGGENOAMD.h"
#include "unitysdk/System/Attribute.h"

namespace System { class String; }

#define IFKNLIOIGFN__CTOR_OFFSET UNITYSDK_OFFSET(0x20E9A310)

inline static constexpr unsigned int IFKNLIOIGFN_TypeDefinitionIndex = 29798;

class IFKNLIOIGFN : public ::System::Attribute
{
public:
	::System::String* PHBGLDLJOMP; // 0x10
	::MAEGGENOAMD FDFCNBMOIIG; // 0x18
	::HFANFBCPFME OOFKJIFFFOK; // 0x1C
	::BLKMKOAOCNJ DPFLHCJFMMK; // 0x1E
	::MAEGGENOAMD BBKFNOLGIFL; // 0x20
	::MAEGGENOAMD FKLMECBCNDN; // 0x24

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IFKNLIOIGFN__CTOR_OFFSET))(this);
	}
};
