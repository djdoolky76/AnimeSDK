#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/B17D72BD697E119D.h"
#include "unitysdk/miHoYo/HYG/AI/WorldIncidentParameterKeyPair.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG { class Blackboard; }
namespace miHoYo::HYG::DataSharing { class BlackboardVar; }

#define AF4A54D7E69BFAD4_AAE2EDF8F3177221_OFFSET UNITYSDK_OFFSET(0xCE51A90)
#define AF4A54D7E69BFAD4_B815CB0FFAA4BC28_OFFSET UNITYSDK_OFFSET(0xCE51890)
#define AF4A54D7E69BFAD4_E1D09ADB9B8AA267_OFFSET UNITYSDK_OFFSET(0xCE51C80)

inline static constexpr unsigned int AF4A54D7E69BFAD4_TypeDefinitionIndex = 16503;

class AF4A54D7E69BFAD4 : public ::System::Object
{
public:
	static ::System::Void B815CB0FFAA4BC28(::miHoYo::HYG::Blackboard* FA669A4912BADD60, ::System::Collections::Generic::List_1<::miHoYo::HYG::AI::WorldIncidentParameterKeyPair>* ADEAA7EFA6EC9F9F)
	{
		return ((::System::Void(*)(::miHoYo::HYG::Blackboard*, ::System::Collections::Generic::List_1<::miHoYo::HYG::AI::WorldIncidentParameterKeyPair>*))((::PBYTE)hIl2Cpp + AF4A54D7E69BFAD4_B815CB0FFAA4BC28_OFFSET))(FA669A4912BADD60, ADEAA7EFA6EC9F9F);
	}

	static ::System::Boolean E1D09ADB9B8AA267(::miHoYo::HYG::DataSharing::BlackboardVar* EB18CECC42A61B57, ::B17D72BD697E119D& A45CB6BAABFE5407)
	{
		return ((::System::Boolean(*)(::miHoYo::HYG::DataSharing::BlackboardVar*, ::B17D72BD697E119D&))((::PBYTE)hIl2Cpp + AF4A54D7E69BFAD4_E1D09ADB9B8AA267_OFFSET))(EB18CECC42A61B57, A45CB6BAABFE5407);
	}

	static ::System::Void AAE2EDF8F3177221(::miHoYo::HYG::DataSharing::BlackboardVar* EB18CECC42A61B57, ::B17D72BD697E119D A45CB6BAABFE5407)
	{
		return ((::System::Void(*)(::miHoYo::HYG::DataSharing::BlackboardVar*, ::B17D72BD697E119D))((::PBYTE)hIl2Cpp + AF4A54D7E69BFAD4_AAE2EDF8F3177221_OFFSET))(EB18CECC42A61B57, A45CB6BAABFE5407);
	}
};
