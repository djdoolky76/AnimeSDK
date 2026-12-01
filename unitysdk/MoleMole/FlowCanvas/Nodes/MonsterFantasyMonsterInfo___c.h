#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CGOOEOCFGAD;
namespace MoleMole::FlowCanvas::Nodes { class MonsterFantasySkillInfo; }
namespace System { template <typename T1, typename T2> class Func_2; }

#define MOLEMOLE_FLOWCANVAS_NODES_MONSTERFANTASYMONSTERINFO___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x147D9750)
#define MOLEMOLE_FLOWCANVAS_NODES_MONSTERFANTASYMONSTERINFO___C__CTOR_OFFSET UNITYSDK_OFFSET(0x147D9790)
#define MOLEMOLE_FLOWCANVAS_NODES_MONSTERFANTASYMONSTERINFO___C__TOPROTO_B__14_0_OFFSET UNITYSDK_OFFSET(0x147D97A0)

namespace MoleMole::FlowCanvas::Nodes
{
	inline static constexpr unsigned int MonsterFantasyMonsterInfo___c_TypeDefinitionIndex = 66360;

	class MonsterFantasyMonsterInfo___c : public ::System::Object
	{
	public:
		static ::System::Func_2<::MoleMole::FlowCanvas::Nodes::MonsterFantasySkillInfo*, ::CGOOEOCFGAD*>** StaticGet___9__14_0()
		{
			return (::System::Func_2<::MoleMole::FlowCanvas::Nodes::MonsterFantasySkillInfo*, ::CGOOEOCFGAD*>**)Il2CppClass::FromTypeDefinitionIndex(MonsterFantasyMonsterInfo___c_TypeDefinitionIndex)->GetStaticField(0x46F80);
		}
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(MonsterFantasyMonsterInfo___c_TypeDefinitionIndex)->GetStaticField(0x46F88);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_FLOWCANVAS_NODES_MONSTERFANTASYMONSTERINFO___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_FLOWCANVAS_NODES_MONSTERFANTASYMONSTERINFO___C__CTOR_OFFSET))(this);
		}

		::CGOOEOCFGAD* _ToProto_b__14_0(::MoleMole::FlowCanvas::Nodes::MonsterFantasySkillInfo* v)
		{
			return ((::CGOOEOCFGAD*(*)(::PVOID, ::MoleMole::FlowCanvas::Nodes::MonsterFantasySkillInfo*))((::PBYTE)hIl2Cpp + MOLEMOLE_FLOWCANVAS_NODES_MONSTERFANTASYMONSTERINFO___C__TOPROTO_B__14_0_OFFSET))(this, v);
		}
	};
}
