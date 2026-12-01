#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class FGMEMAHOLPB;
class FLOCOGIGJNI;
class IEAIGMHOHFH;
namespace MoleMole { class SkillCharacterScriptConfig; }
namespace Nap::NapECS { class EcsComponent; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MOLEMOLE_SUMMERTIDETREASURESSUBSYSTEM___C__DISPLAYCLASS89_0__ADDSUMMERTIDEMONSTER_B__0_OFFSET UNITYSDK_OFFSET(0x1D2CA610)
#define MOLEMOLE_SUMMERTIDETREASURESSUBSYSTEM___C__DISPLAYCLASS89_0__CTOR_OFFSET UNITYSDK_OFFSET(0x1D2CA600)

namespace MoleMole
{
	inline static constexpr unsigned int SummerTideTreasuresSubSystem___c__DisplayClass89_0_TypeDefinitionIndex = 45547;

	class SummerTideTreasuresSubSystem___c__DisplayClass89_0 : public ::System::Object
	{
	public:
		::MoleMole::SkillCharacterScriptConfig* pScriptConfig; // 0x10
		::FGMEMAHOLPB* fighterData; // 0x18
		::FLOCOGIGJNI* template_; // 0x20
		::IEAIGMHOHFH* monsterBaseTemplate; // 0x28
		::System::Single modelSize; // 0x30
		::System::Boolean freezeAI; // 0x34
		::System::Boolean isLoadModelAsync; // 0x35

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_SUMMERTIDETREASURESSUBSYSTEM___C__DISPLAYCLASS89_0__CTOR_OFFSET))(this);
		}

		::System::Void _AddSummerTideMonster_b__0(::System::Collections::Generic::List_1<::Nap::NapECS::EcsComponent*>* components)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::Nap::NapECS::EcsComponent*>*))((::PBYTE)hIl2Cpp + MOLEMOLE_SUMMERTIDETREASURESSUBSYSTEM___C__DISPLAYCLASS89_0__ADDSUMMERTIDEMONSTER_B__0_OFFSET))(this, components);
		}
	};
}
