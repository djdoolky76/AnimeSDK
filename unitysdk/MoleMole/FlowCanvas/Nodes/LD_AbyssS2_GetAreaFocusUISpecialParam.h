#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/FlowCanvas/Nodes/FocusUISpecialIconParam.h"

class NPCIGPJIINH;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class IList_1; }

#define MOLEMOLE_FLOWCANVAS_NODES_LD_ABYSSS2_GETAREAFOCUSUISPECIALPARAM_BUILDPARAMFROMAREA_OFFSET UNITYSDK_OFFSET(0x13D0C220)
#define MOLEMOLE_FLOWCANVAS_NODES_LD_ABYSSS2_GETAREAFOCUSUISPECIALPARAM_GETAREAAFFIXICONPATHBYAREAID_OFFSET UNITYSDK_OFFSET(0x13D0CBC0)
#define MOLEMOLE_FLOWCANVAS_NODES_LD_ABYSSS2_GETAREAFOCUSUISPECIALPARAM_GETAREAICONPATHBYAREAID_OFFSET UNITYSDK_OFFSET(0x13D0CA60)
#define MOLEMOLE_FLOWCANVAS_NODES_LD_ABYSSS2_GETAREAFOCUSUISPECIALPARAM_INVOKE_OFFSET UNITYSDK_OFFSET(0x13D0BDE0)
#define MOLEMOLE_FLOWCANVAS_NODES_LD_ABYSSS2_GETAREAFOCUSUISPECIALPARAM__CTOR_OFFSET UNITYSDK_OFFSET(0x13D0CD10)

namespace MoleMole::FlowCanvas::Nodes
{
	inline static constexpr unsigned int LD_AbyssS2_GetAreaFocusUISpecialParam_TypeDefinitionIndex = 69595;

	class LD_AbyssS2_GetAreaFocusUISpecialParam
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_FLOWCANVAS_NODES_LD_ABYSSS2_GETAREAFOCUSUISPECIALPARAM__CTOR_OFFSET))(this);
		}

		::MoleMole::FlowCanvas::Nodes::FocusUISpecialIconParam Invoke(::System::Int32 areaSelectIndex)
		{
			return ((::MoleMole::FlowCanvas::Nodes::FocusUISpecialIconParam(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_FLOWCANVAS_NODES_LD_ABYSSS2_GETAREAFOCUSUISPECIALPARAM_INVOKE_OFFSET))(this, areaSelectIndex);
		}

		::MoleMole::FlowCanvas::Nodes::FocusUISpecialIconParam BuildParamFromArea(::System::Collections::Generic::IList_1<::NPCIGPJIINH*>* areaList, ::System::Collections::Generic::IList_1<::System::Int32>* routeIndexList)
		{
			return ((::MoleMole::FlowCanvas::Nodes::FocusUISpecialIconParam(*)(::PVOID, ::System::Collections::Generic::IList_1<::NPCIGPJIINH*>*, ::System::Collections::Generic::IList_1<::System::Int32>*))((::PBYTE)hIl2Cpp + MOLEMOLE_FLOWCANVAS_NODES_LD_ABYSSS2_GETAREAFOCUSUISPECIALPARAM_BUILDPARAMFROMAREA_OFFSET))(this, areaList, routeIndexList);
		}

		::System::String* GetAreaAffixIconPathByAreaID(::System::Int32 routePointID)
		{
			return ((::System::String*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_FLOWCANVAS_NODES_LD_ABYSSS2_GETAREAFOCUSUISPECIALPARAM_GETAREAAFFIXICONPATHBYAREAID_OFFSET))(this, routePointID);
		}

		::System::String* GetAreaIconPathByAreaID(::NPCIGPJIINH* rfMapArea)
		{
			return ((::System::String*(*)(::PVOID, ::NPCIGPJIINH*))((::PBYTE)hIl2Cpp + MOLEMOLE_FLOWCANVAS_NODES_LD_ABYSSS2_GETAREAFOCUSUISPECIALPARAM_GETAREAICONPATHBYAREAID_OFFSET))(this, rfMapArea);
		}
	};
}
