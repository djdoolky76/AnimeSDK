#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EFOGHJBMEJN.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Foundation/ViewObject/ViewObjectHandle.h"

#define HGDBBHBBBKH_IGFEKDDJGNB_APNCIOJFPAP_OFFSET UNITYSDK_OFFSET(0x13A3DC20)
#define HGDBBHBBBKH_IGFEKDDJGNB_ODLFGIMHFDH_OFFSET UNITYSDK_OFFSET(0x13A3DB80)
#define HGDBBHBBBKH_IGFEKDDJGNB__CTOR_OFFSET UNITYSDK_OFFSET(0x13A3DB70)

inline static constexpr unsigned int HGDBBHBBBKH_IGFEKDDJGNB_TypeDefinitionIndex = 54901;

class HGDBBHBBBKH_IGFEKDDJGNB : public ::System::Object
{
public:
	::EFOGHJBMEJN BNIFFHOPBDG; // 0x10
	::EFOGHJBMEJN PHBIPJBHLHH; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HGDBBHBBBKH_IGFEKDDJGNB__CTOR_OFFSET))(this);
	}

	::System::Void ODLFGIMHFDH(::Foundation::ViewObject::ViewObjectHandle OIHIBNMFEMG)
	{
		return ((::System::Void(*)(::PVOID, ::Foundation::ViewObject::ViewObjectHandle))((::PBYTE)hIl2Cpp + HGDBBHBBBKH_IGFEKDDJGNB_ODLFGIMHFDH_OFFSET))(this, OIHIBNMFEMG);
	}

	::System::Void APNCIOJFPAP(::System::Int32 MGGDCJKMBEP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HGDBBHBBBKH_IGFEKDDJGNB_APNCIOJFPAP_OFFSET))(this, MGGDCJKMBEP);
	}
};
