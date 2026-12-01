#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Project/Config/MonsterGroupTemplateExt_MonsterTypeEnum.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::FlowCanvas { class LevelZeroMonsterCreateData; }
namespace MoleMole::FlowCanvas { class LevelZeroRandomPosMonsterCreateData; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define KLMEHAOKBFP_BIJFPGBPJHB_CCMAOFAHLKN_OFFSET UNITYSDK_OFFSET(0x16BA5D80)
#define KLMEHAOKBFP_BIJFPGBPJHB__CTOR_1_OFFSET UNITYSDK_OFFSET(0x16BA5C10)
#define KLMEHAOKBFP_BIJFPGBPJHB__CTOR_OFFSET UNITYSDK_OFFSET(0x16BA5AA0)

inline static constexpr unsigned int KLMEHAOKBFP_BIJFPGBPJHB_TypeDefinitionIndex = 88038;

class KLMEHAOKBFP_BIJFPGBPJHB : public ::System::Object
{
public:
	::Il2CppArray<::System::Int32>* MGIKKFMDCND; // 0x10
	::MoleMole::Project::Config::MonsterGroupTemplateExt_MonsterTypeEnum EDLHIBBHHIK; // 0x18
	::System::Int32 GDNBCIDDGGF; // 0x1C

	::System::Void _ctor(::System::Int32 GDNBCIDDGGF, ::MoleMole::Project::Config::MonsterGroupTemplateExt_MonsterTypeEnum OJDOOMMAOEI, ::System::Collections::Generic::List_1<::MoleMole::FlowCanvas::LevelZeroMonsterCreateData*>* CBMHNHHHCDL)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::MoleMole::Project::Config::MonsterGroupTemplateExt_MonsterTypeEnum, ::System::Collections::Generic::List_1<::MoleMole::FlowCanvas::LevelZeroMonsterCreateData*>*))((::PBYTE)hIl2Cpp + KLMEHAOKBFP_BIJFPGBPJHB__CTOR_OFFSET))(this, GDNBCIDDGGF, OJDOOMMAOEI, CBMHNHHHCDL);
	}

	::System::Void _ctor_1(::System::Int32 GDNBCIDDGGF, ::MoleMole::Project::Config::MonsterGroupTemplateExt_MonsterTypeEnum OJDOOMMAOEI, ::System::Collections::Generic::List_1<::MoleMole::FlowCanvas::LevelZeroRandomPosMonsterCreateData*>* CBMHNHHHCDL)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::MoleMole::Project::Config::MonsterGroupTemplateExt_MonsterTypeEnum, ::System::Collections::Generic::List_1<::MoleMole::FlowCanvas::LevelZeroRandomPosMonsterCreateData*>*))((::PBYTE)hIl2Cpp + KLMEHAOKBFP_BIJFPGBPJHB__CTOR_1_OFFSET))(this, GDNBCIDDGGF, OJDOOMMAOEI, CBMHNHHHCDL);
	}

	::System::Boolean CCMAOFAHLKN(::KLMEHAOKBFP_BIJFPGBPJHB* AKKLNKEOECJ)
	{
		return ((::System::Boolean(*)(::PVOID, ::KLMEHAOKBFP_BIJFPGBPJHB*))((::PBYTE)hIl2Cpp + KLMEHAOKBFP_BIJFPGBPJHB_CCMAOFAHLKN_OFFSET))(this, AKKLNKEOECJ);
	}
};
