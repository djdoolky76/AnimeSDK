#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CGOOEOCFGAD;
namespace MoleMole::FlowCanvas::Nodes { class MonsterFantasySkillInfo; }
namespace System { template <typename T1, typename T2> class Func_2; }

#define MOLEMOLE_FLOWCANVAS_NODES_LDTURNBASEDCREATENEWTURNENTITYUNITSNAPSHOTBYCONFIG___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1316F2E0)
#define MOLEMOLE_FLOWCANVAS_NODES_LDTURNBASEDCREATENEWTURNENTITYUNITSNAPSHOTBYCONFIG___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1316F320)
#define MOLEMOLE_FLOWCANVAS_NODES_LDTURNBASEDCREATENEWTURNENTITYUNITSNAPSHOTBYCONFIG___C__INVOKE_B__0_0_OFFSET UNITYSDK_OFFSET(0x1316F330)

namespace MoleMole::FlowCanvas::Nodes
{
	inline static constexpr unsigned int LDTurnBasedCreateNewTurnEntityUnitSnapshotByConfig___c_TypeDefinitionIndex = 77069;

	class LDTurnBasedCreateNewTurnEntityUnitSnapshotByConfig___c : public ::System::Object
	{
	public:
		static ::System::Func_2<::MoleMole::FlowCanvas::Nodes::MonsterFantasySkillInfo*, ::CGOOEOCFGAD*>** StaticGet___9__0_0()
		{
			return (::System::Func_2<::MoleMole::FlowCanvas::Nodes::MonsterFantasySkillInfo*, ::CGOOEOCFGAD*>**)Il2CppClass::FromTypeDefinitionIndex(LDTurnBasedCreateNewTurnEntityUnitSnapshotByConfig___c_TypeDefinitionIndex)->GetStaticField(0x46F20);
		}
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(LDTurnBasedCreateNewTurnEntityUnitSnapshotByConfig___c_TypeDefinitionIndex)->GetStaticField(0x46F28);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_FLOWCANVAS_NODES_LDTURNBASEDCREATENEWTURNENTITYUNITSNAPSHOTBYCONFIG___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_FLOWCANVAS_NODES_LDTURNBASEDCREATENEWTURNENTITYUNITSNAPSHOTBYCONFIG___C__CTOR_OFFSET))(this);
		}

		::CGOOEOCFGAD* _Invoke_b__0_0(::MoleMole::FlowCanvas::Nodes::MonsterFantasySkillInfo* v)
		{
			return ((::CGOOEOCFGAD*(*)(::PVOID, ::MoleMole::FlowCanvas::Nodes::MonsterFantasySkillInfo*))((::PBYTE)hIl2Cpp + MOLEMOLE_FLOWCANVAS_NODES_LDTURNBASEDCREATENEWTURNENTITYUNITSNAPSHOTBYCONFIG___C__INVOKE_B__0_0_OFFSET))(this, v);
		}
	};
}
