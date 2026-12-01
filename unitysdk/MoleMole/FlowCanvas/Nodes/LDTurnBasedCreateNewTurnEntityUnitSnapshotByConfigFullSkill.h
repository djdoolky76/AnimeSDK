#pragma once
#include "unitysdk/unitysdk.h"

class HFNMIPGJIMF;

#define MOLEMOLE_FLOWCANVAS_NODES_LDTURNBASEDCREATENEWTURNENTITYUNITSNAPSHOTBYCONFIGFULLSKILL_INVOKE_OFFSET UNITYSDK_OFFSET(0x152E3740)
#define MOLEMOLE_FLOWCANVAS_NODES_LDTURNBASEDCREATENEWTURNENTITYUNITSNAPSHOTBYCONFIGFULLSKILL__CTOR_OFFSET UNITYSDK_OFFSET(0x152E37D0)

namespace MoleMole::FlowCanvas::Nodes
{
	inline static constexpr unsigned int LDTurnBasedCreateNewTurnEntityUnitSnapshotByConfigFullSkill_TypeDefinitionIndex = 68805;

	class LDTurnBasedCreateNewTurnEntityUnitSnapshotByConfigFullSkill
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_FLOWCANVAS_NODES_LDTURNBASEDCREATENEWTURNENTITYUNITSNAPSHOTBYCONFIGFULLSKILL__CTOR_OFFSET))(this);
		}

		::HFNMIPGJIMF* Invoke(::System::UInt32 entityID, ::System::Int32 configID)
		{
			return ((::HFNMIPGJIMF*(*)(::PVOID, ::System::UInt32, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_FLOWCANVAS_NODES_LDTURNBASEDCREATENEWTURNENTITYUNITSNAPSHOTBYCONFIGFULLSKILL_INVOKE_OFFSET))(this, entityID, configID);
		}
	};
}
