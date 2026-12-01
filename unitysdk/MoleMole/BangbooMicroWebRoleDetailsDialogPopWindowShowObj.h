#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GCKKPEHFDNL.h"
#include "unitysdk/MoleMole/DisplayMessageBase.h"

#define MOLEMOLE_BANGBOOMICROWEBROLEDETAILSDIALOGPOPWINDOWSHOWOBJ_ONPROCESS_OFFSET UNITYSDK_OFFSET(0x10856F90)
#define MOLEMOLE_BANGBOOMICROWEBROLEDETAILSDIALOGPOPWINDOWSHOWOBJ__CTOR_OFFSET UNITYSDK_OFFSET(0x10856F50)

namespace MoleMole
{
	inline static constexpr unsigned int BangbooMicroWebRoleDetailsDialogPopWindowShowObj_TypeDefinitionIndex = 47058;

	class BangbooMicroWebRoleDetailsDialogPopWindowShowObj : public ::MoleMole::DisplayMessageBase
	{
	public:
		::System::Int32 _id; // 0x28

		::System::Void _ctor(::System::Int32 id, ::GCKKPEHFDNL showPage)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::GCKKPEHFDNL))((::PBYTE)hIl2Cpp + MOLEMOLE_BANGBOOMICROWEBROLEDETAILSDIALOGPOPWINDOWSHOWOBJ__CTOR_OFFSET))(this, id, showPage);
		}

		::System::Void OnProcess()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BANGBOOMICROWEBROLEDETAILSDIALOGPOPWINDOWSHOWOBJ_ONPROCESS_OFFSET))(this);
		}
	};
}
