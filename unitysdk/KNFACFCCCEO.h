#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/CameraShotData_INPICNDHHBP.h"
#include "unitysdk/System/ValueType.h"

namespace MoleMole { class CameraShotData; }
namespace System { class Action; }

#define KNFACFCCCEO_BKALGABDOHP_OFFSET UNITYSDK_OFFSET(0x83D9D0)
#define KNFACFCCCEO_IHDFCNEJBOO_OFFSET UNITYSDK_OFFSET(0x83D940)
#define KNFACFCCCEO_ILENMDENOMI_OFFSET UNITYSDK_OFFSET(0x83D950)
#define KNFACFCCCEO_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x83D9E0)

inline static constexpr unsigned int KNFACFCCCEO_TypeDefinitionIndex = 89870;

struct alignas(8) KNFACFCCCEO
{
	::System::Action* DFDIFIHOIMO; // 0x10

	::System::Void IHDFCNEJBOO(::MoleMole::CameraShotData* GELKNCGIAME)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::CameraShotData*))((::PBYTE)hIl2Cpp + KNFACFCCCEO_IHDFCNEJBOO_OFFSET))(this, GELKNCGIAME);
	}

	::System::Void ILENMDENOMI(::System::UInt32 HJCGMCBJIIM, ::MoleMole::CameraShotData* GELKNCGIAME, ::MoleMole::CameraShotData_INPICNDHHBP HGCLDFPFCAM)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::MoleMole::CameraShotData*, ::MoleMole::CameraShotData_INPICNDHHBP))((::PBYTE)hIl2Cpp + KNFACFCCCEO_ILENMDENOMI_OFFSET))(this, HJCGMCBJIIM, GELKNCGIAME, HGCLDFPFCAM);
	}

	::System::Void BKALGABDOHP(::System::UInt32 HJCGMCBJIIM, ::MoleMole::CameraShotData* GELKNCGIAME, ::MoleMole::CameraShotData_INPICNDHHBP HGCLDFPFCAM)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::MoleMole::CameraShotData*, ::MoleMole::CameraShotData_INPICNDHHBP))((::PBYTE)hIl2Cpp + KNFACFCCCEO_BKALGABDOHP_OFFSET))(this, HJCGMCBJIIM, GELKNCGIAME, HGCLDFPFCAM);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KNFACFCCCEO_MJPNJNDNLIE_OFFSET))(this);
	}
};
