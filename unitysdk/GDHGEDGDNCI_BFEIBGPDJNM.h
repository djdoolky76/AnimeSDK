#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/AbyssS2_GenConfigMeta.h"
#include "unitysdk/System/Object.h"

#define GDHGEDGDNCI_BFEIBGPDJNM_OFAEAOAMGFE_OFFSET UNITYSDK_OFFSET(0x1389DDD0)
#define GDHGEDGDNCI_BFEIBGPDJNM__CTOR_OFFSET UNITYSDK_OFFSET(0x1389DDC0)

inline static constexpr unsigned int GDHGEDGDNCI_BFEIBGPDJNM_TypeDefinitionIndex = 83897;

class GDHGEDGDNCI_BFEIBGPDJNM : public ::System::Object
{
public:
	::MoleMole::AbyssS2_GenConfigMeta BLHAEBBHLED; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GDHGEDGDNCI_BFEIBGPDJNM__CTOR_OFFSET))(this);
	}

	::System::Int32 OFAEAOAMGFE(::System::Int32 KMNMBHBFMAD, ::System::Int32 EHFMEBFEKIL)
	{
		return ((::System::Int32(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + GDHGEDGDNCI_BFEIBGPDJNM_OFAEAOAMGFE_OFFSET))(this, KMNMBHBFMAD, EHFMEBFEKIL);
	}
};
