#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DPIOKDHLOJJ.h"
#include "unitysdk/GFFJFFCMDGN.h"

class HMFKLNIKKFM;

#define PFECOFNHOIK_EIEHILNPKIF_OFFSET UNITYSDK_OFFSET(0x1B8B5400)
#define PFECOFNHOIK_IKHOABPOIPH_OFFSET UNITYSDK_OFFSET(0x1B8B53B0)
#define PFECOFNHOIK_POABIPDGLDC_OFFSET UNITYSDK_OFFSET(0x1B8B5190)
#define PFECOFNHOIK__CTOR_OFFSET UNITYSDK_OFFSET(0x1B8B5350)

inline static constexpr unsigned int PFECOFNHOIK_TypeDefinitionIndex = 95722;

class PFECOFNHOIK : public ::DPIOKDHLOJJ
{
public:
	::System::Int32 IAEJCFAFDDM; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PFECOFNHOIK__CTOR_OFFSET))(this);
	}

	::System::Void POABIPDGLDC(::GFFJFFCMDGN& FIOJACKOECH, ::HMFKLNIKKFM* JDNCPNEKEGN)
	{
		return ((::System::Void(*)(::PVOID, ::GFFJFFCMDGN&, ::HMFKLNIKKFM*))((::PBYTE)hIl2Cpp + PFECOFNHOIK_POABIPDGLDC_OFFSET))(this, FIOJACKOECH, JDNCPNEKEGN);
	}

	::System::Void IKHOABPOIPH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PFECOFNHOIK_IKHOABPOIPH_OFFSET))(this);
	}

	static ::System::Int64 EIEHILNPKIF()
	{
		return ((::System::Int64(*)())((::PBYTE)hIl2Cpp + PFECOFNHOIK_EIEHILNPKIF_OFFSET))();
	}
};
