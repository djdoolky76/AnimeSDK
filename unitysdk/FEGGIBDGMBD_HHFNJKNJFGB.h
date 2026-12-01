#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class OverlayOutlineCollectionConfig; }
namespace System { class Action; }

#define FEGGIBDGMBD_HHFNJKNJFGB_AOEALFIHFGO_OFFSET UNITYSDK_OFFSET(0x1403D4E0)
#define FEGGIBDGMBD_HHFNJKNJFGB__CTOR_OFFSET UNITYSDK_OFFSET(0x1403D4D0)

inline static constexpr unsigned int FEGGIBDGMBD_HHFNJKNJFGB_TypeDefinitionIndex = 66966;

class FEGGIBDGMBD_HHFNJKNJFGB : public ::System::Object
{
public:
	::System::Action* CJOMFDLAFLI; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FEGGIBDGMBD_HHFNJKNJFGB__CTOR_OFFSET))(this);
	}

	::System::Void AOEALFIHFGO(::MoleMole::Config::OverlayOutlineCollectionConfig* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::OverlayOutlineCollectionConfig*))((::PBYTE)hIl2Cpp + FEGGIBDGMBD_HHFNJKNJFGB_AOEALFIHFGO_OFFSET))(this, HBJOMBHDEDL);
	}
};
