#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GCKKPEHFDNL.h"
#include "unitysdk/MoleMole/DisplayMessageBase.h"

#define MOLEMOLE_NEOGOLDENMECHASHOWOBJ_ONPROCESS_OFFSET UNITYSDK_OFFSET(0x17D581B0)
#define MOLEMOLE_NEOGOLDENMECHASHOWOBJ__CTOR_OFFSET UNITYSDK_OFFSET(0x17D58170)
#define MOLEMOLE_NEOGOLDENMECHASHOWOBJ__ONPROCESS_B__2_0_OFFSET UNITYSDK_OFFSET(0x17D58380)

namespace MoleMole
{
	inline static constexpr unsigned int NeoGoldenMechaShowObj_TypeDefinitionIndex = 50660;

	class NeoGoldenMechaShowObj : public ::MoleMole::DisplayMessageBase
	{
	public:
		::System::Int32 PopBuildID; // 0x28

		::System::Void _ctor(::System::Int32 popBuildID, ::GCKKPEHFDNL showPage)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::GCKKPEHFDNL))((::PBYTE)hIl2Cpp + MOLEMOLE_NEOGOLDENMECHASHOWOBJ__CTOR_OFFSET))(this, popBuildID, showPage);
		}

		::System::Void OnProcess()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_NEOGOLDENMECHASHOWOBJ_ONPROCESS_OFFSET))(this);
		}

		::System::Void _OnProcess_b__2_0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_NEOGOLDENMECHASHOWOBJ__ONPROCESS_B__2_0_OFFSET))(this);
		}
	};
}
