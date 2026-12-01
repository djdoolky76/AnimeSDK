#pragma once
#include "unitysdk/unitysdk.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

#define MOLEMOLE_FLOWCANVAS_NODES_LD_ABYSS_GETHEATCOUNTLEVELABILITY_INVOKE_OFFSET UNITYSDK_OFFSET(0x12A92AD0)
#define MOLEMOLE_FLOWCANVAS_NODES_LD_ABYSS_GETHEATCOUNTLEVELABILITY__CTOR_OFFSET UNITYSDK_OFFSET(0x12A92D90)

namespace MoleMole::FlowCanvas::Nodes
{
	inline static constexpr unsigned int LD_Abyss_GetHeatCountLevelAbility_TypeDefinitionIndex = 66312;

	class LD_Abyss_GetHeatCountLevelAbility
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_FLOWCANVAS_NODES_LD_ABYSS_GETHEATCOUNTLEVELABILITY__CTOR_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::System::Int32>* Invoke(::System::Int32 queryHeatCount)
		{
			return ((::System::Collections::Generic::List_1<::System::Int32>*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_FLOWCANVAS_NODES_LD_ABYSS_GETHEATCOUNTLEVELABILITY_INVOKE_OFFSET))(this, queryHeatCount);
		}
	};
}
