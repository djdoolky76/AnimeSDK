#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/AI/NpcSpecialTopicGroupId.h"
#include "unitysdk/miHoYo/HYG/AI/NpcSpecialTopicValueKind.h"

namespace System { class String; }

#define E11218C4272D378B_AFD8E94C4FB658CA_OFFSET UNITYSDK_OFFSET(0x9AA7F20)
#define E11218C4272D378B_B83475DD2C94F2DB_OFFSET UNITYSDK_OFFSET(0x9AA7F10)
#define E11218C4272D378B_BF3C751CC337ED72_OFFSET UNITYSDK_OFFSET(0x9AA7F80)
#define E11218C4272D378B_FB36807997BAF705_OFFSET UNITYSDK_OFFSET(0x9AA7F40)
#define E11218C4272D378B__CTOR_OFFSET UNITYSDK_OFFSET(0x9AA7F50)

inline static constexpr unsigned int E11218C4272D378B_TypeDefinitionIndex = 2254;

class E11218C4272D378B : public ::System::Object
{
public:
	::System::String* F9D670C889CC96EC; // 0x10
	::System::String* A489F7F5E7F178D3; // 0x18
	::System::String* EA49829BDE363284; // 0x20
	::miHoYo::HYG::AI::NpcSpecialTopicValueKind AC40A4EEFE9F9793; // 0x28
	::System::Int32 FA6D54B2C7986A6D; // 0x2C
	::miHoYo::HYG::AI::NpcSpecialTopicGroupId F41F14E9A76ED938; // 0x30
	::System::Int32 B32A8739465C9A2D; // 0x34

	::System::Void _ctor(::miHoYo::HYG::AI::NpcSpecialTopicGroupId F91819856C862CCF, ::System::String* E15E6FFE3340D730, ::System::String* BBA57A1F07D4D913, ::miHoYo::HYG::AI::NpcSpecialTopicValueKind E5BF7136563FAB18, ::System::Int32 A8641AFB2F850245, ::System::String* EBD30E67C619EA94, ::System::Int32 BE821AEA28752116)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::AI::NpcSpecialTopicGroupId, ::System::String*, ::System::String*, ::miHoYo::HYG::AI::NpcSpecialTopicValueKind, ::System::Int32, ::System::String*, ::System::Int32))((::PBYTE)hIl2Cpp + E11218C4272D378B__CTOR_OFFSET))(this, F91819856C862CCF, E15E6FFE3340D730, BBA57A1F07D4D913, E5BF7136563FAB18, A8641AFB2F850245, EBD30E67C619EA94, BE821AEA28752116);
	}

	::System::Boolean B83475DD2C94F2DB()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + E11218C4272D378B_B83475DD2C94F2DB_OFFSET))(this);
	}

	::System::String* AFD8E94C4FB658CA()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + E11218C4272D378B_AFD8E94C4FB658CA_OFFSET))(this);
	}

	::System::Boolean FB36807997BAF705()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + E11218C4272D378B_FB36807997BAF705_OFFSET))(this);
	}

	::System::String* BF3C751CC337ED72(::System::Int32 B21E2FD5853694ED)
	{
		return ((::System::String*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + E11218C4272D378B_BF3C751CC337ED72_OFFSET))(this, B21E2FD5853694ED);
	}
};
