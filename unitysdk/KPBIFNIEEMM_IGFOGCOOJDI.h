#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/ViewObject/ViewObjectHandle.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define KPBIFNIEEMM_IGFOGCOOJDI_LBNFIPFGMNI_OFFSET UNITYSDK_OFFSET(0x17E91DF0)
#define KPBIFNIEEMM_IGFOGCOOJDI__CTOR_OFFSET UNITYSDK_OFFSET(0x17E91DE0)

inline static constexpr unsigned int KPBIFNIEEMM_IGFOGCOOJDI_TypeDefinitionIndex = 85660;

class KPBIFNIEEMM_IGFOGCOOJDI : public ::System::Object
{
public:
	::System::String* PNBKKJACAAK; // 0x10
	::Foundation::ViewObject::ViewObjectHandle GFGBNGECLLE; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KPBIFNIEEMM_IGFOGCOOJDI__CTOR_OFFSET))(this);
	}

	::System::Void LBNFIPFGMNI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KPBIFNIEEMM_IGFOGCOOJDI_LBNFIPFGMNI_OFFSET))(this);
	}
};
