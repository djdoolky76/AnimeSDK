#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GCKKPEHFDNL.h"
#include "unitysdk/MoleMole/DisplayMessageBase.h"

#define MOLEMOLE_UIPINBALLBALLSELECTPAGESHOWOBJ_ONPROCESS_OFFSET UNITYSDK_OFFSET(0x1897EF10)
#define MOLEMOLE_UIPINBALLBALLSELECTPAGESHOWOBJ__CTOR_OFFSET UNITYSDK_OFFSET(0x1897EEC0)

namespace MoleMole
{
	inline static constexpr unsigned int UIPinballBallSelectPageShowObj_TypeDefinitionIndex = 93852;

	class UIPinballBallSelectPageShowObj : public ::MoleMole::DisplayMessageBase
	{
	public:
		::System::Int32 _id; // 0x28

		::System::Void _ctor(::System::Int32 id, ::GCKKPEHFDNL showPage)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::GCKKPEHFDNL))((::PBYTE)hIl2Cpp + MOLEMOLE_UIPINBALLBALLSELECTPAGESHOWOBJ__CTOR_OFFSET))(this, id, showPage);
		}

		::System::Void OnProcess()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIPINBALLBALLSELECTPAGESHOWOBJ_ONPROCESS_OFFSET))(this);
		}
	};
}
