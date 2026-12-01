#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIControllerContextBase.h"

class INOJAECPODC;
namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define MOLEMOLE_UIBIDKINGPREPROWWIDGETCONTROLLER_CONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x1C4CDC40)

namespace MoleMole
{
	inline static constexpr unsigned int UIBidKingPrepRowWidgetController_Context_TypeDefinitionIndex = 86266;

	class UIBidKingPrepRowWidgetController_Context : public ::MoleMole::UIControllerContextBase
	{
	public:
		::System::String* LockText; // 0x28
		::INOJAECPODC* Stage; // 0x30
		::System::Action_1<::System::Int32>* OnRowClick; // 0x38
		::System::Boolean IsLocked; // 0x40
		::System::Boolean IsSelected; // 0x41

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBIDKINGPREPROWWIDGETCONTROLLER_CONTEXT__CTOR_OFFSET))(this);
		}
	};
}
