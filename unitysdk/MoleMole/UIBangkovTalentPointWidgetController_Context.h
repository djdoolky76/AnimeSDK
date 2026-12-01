#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIControllerContextBase.h"

class FCJLCKKCMIP_LKKICIMDNMJ;
namespace System { class Object; }
template <typename T> class OFFOKECEPFF_1;

#define MOLEMOLE_UIBANGKOVTALENTPOINTWIDGETCONTROLLER_CONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x1C39A6A0)

namespace MoleMole
{
	inline static constexpr unsigned int UIBangkovTalentPointWidgetController_Context_TypeDefinitionIndex = 65067;

	class UIBangkovTalentPointWidgetController_Context : public ::MoleMole::UIControllerContextBase
	{
	public:
		::FCJLCKKCMIP_LKKICIMDNMJ* Node; // 0x28
		::OFFOKECEPFF_1<::System::Object*>* PropertyCurrentSelectedNode; // 0x30
		::System::Boolean IsForeground; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBANGKOVTALENTPOINTWIDGETCONTROLLER_CONTEXT__CTOR_OFFSET))(this);
		}
	};
}
