#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ECE19F97AE76B066.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"
#include "unitysdk/miHoYo/HYG/QueryListResult_1.h"

class AB646DB00EB7D796;
namespace Proto { class LLMArg; }
namespace Proto { class LlmaiDecisionNotify; }
namespace Proto { class LlmaiQueryResultArgs; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG { class EntityQueryConfig; }
namespace miHoYo::HYG::DataSharing { class BlackboardVar; }
namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }
namespace miHoYo::HYG::Entities { class LlmaiBtCfg; }

#define A24A4985FEE3F58F_A0C509444D86D076_OFFSET UNITYSDK_OFFSET(0xA9346E0)
#define A24A4985FEE3F58F_ADE5A0E2B06815E3_OFFSET UNITYSDK_OFFSET(0xA934C50)
#define A24A4985FEE3F58F_AE2E06BBE731D960_OFFSET UNITYSDK_OFFSET(0xA9341E0)
#define A24A4985FEE3F58F_B973BED23CE36160_OFFSET UNITYSDK_OFFSET(0xA933A70)
#define A24A4985FEE3F58F_B9F6903B95A1AEA9_OFFSET UNITYSDK_OFFSET(0xA934EC0)
#define A24A4985FEE3F58F_BCD94BF98F59E12F_OFFSET UNITYSDK_OFFSET(0xA934790)
#define A24A4985FEE3F58F_E3BEFBA7C5F0974B_OFFSET UNITYSDK_OFFSET(0xA935760)
#define A24A4985FEE3F58F_EBCA7C4AE7CF5485_OFFSET UNITYSDK_OFFSET(0xA9342C0)
#define A24A4985FEE3F58F_EC73A56270B4FD92_OFFSET UNITYSDK_OFFSET(0xA9357B0)
#define A24A4985FEE3F58F_ECA417BD46E141CF_OFFSET UNITYSDK_OFFSET(0xA934C60)
#define A24A4985FEE3F58F_F24BC88F5B738D60_OFFSET UNITYSDK_OFFSET(0xA9337B0)
#define A24A4985FEE3F58F_F523A549C67CB084_OFFSET UNITYSDK_OFFSET(0xA934B10)
#define A24A4985FEE3F58F_F5A24236AE0D2A16_OFFSET UNITYSDK_OFFSET(0xA934C40)
#define A24A4985FEE3F58F_F71E04ECB2C2AA39_OFFSET UNITYSDK_OFFSET(0xA934C30)
#define A24A4985FEE3F58F__CTOR_OFFSET UNITYSDK_OFFSET(0xA933600)

inline static constexpr unsigned int A24A4985FEE3F58F_TypeDefinitionIndex = 3614;

class A24A4985FEE3F58F : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::System::UInt64>* B9371B5A696C6C25; // 0x10
	::miHoYo::HYG::DataSharing::ConfigVarContext* BAC5AAF9789921D8; // 0x18
	::ECE19F97AE76B066 A30D71A9743C4F1A; // 0x20
	::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::Entity>* EF01817431078304; // 0x30
	::System::Collections::Generic::List_1<::miHoYo::HYG::DataSharing::BlackboardVar*>* BBF35D76A2D8C8A6; // 0x38
	::AB646DB00EB7D796* E23E9207DE96961A; // 0x40
	::Proto::LlmaiQueryResultArgs* FF05BD11E6D5553F; // 0x48
	::System::Action_1<::miHoYo::HYG::QueryListResult_1<::miHoYo::HYG::Entities::Entity>>* A9F91A76279B1DAE; // 0x50
	::System::UInt32 FC046AC36879BCCC; // 0x58
	::System::Int32 A72B05FED0F80A19; // 0x5C
	::System::UInt64 A171814BDFE12270; // 0x60
	::System::Boolean E3DF06D7B8F51F47; // 0x68

	::System::Void _ctor(::AB646DB00EB7D796* B6760022F642D2F6)
	{
		return ((::System::Void(*)(::PVOID, ::AB646DB00EB7D796*))((::PBYTE)hIl2Cpp + A24A4985FEE3F58F__CTOR_OFFSET))(this, B6760022F642D2F6);
	}

	::System::Void F24BC88F5B738D60(::System::String* F9CF11D3C4F25DCC)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + A24A4985FEE3F58F_F24BC88F5B738D60_OFFSET))(this, F9CF11D3C4F25DCC);
	}

	::System::Boolean B973BED23CE36160(::Proto::LlmaiDecisionNotify* E6305A864FEE47A4, ::miHoYo::HYG::Entities::LlmaiBtCfg* A9FF222B598023D1)
	{
		return ((::System::Boolean(*)(::PVOID, ::Proto::LlmaiDecisionNotify*, ::miHoYo::HYG::Entities::LlmaiBtCfg*))((::PBYTE)hIl2Cpp + A24A4985FEE3F58F_B973BED23CE36160_OFFSET))(this, E6305A864FEE47A4, A9FF222B598023D1);
	}

	::System::Void A0C509444D86D076(::System::String* ABF0A19B81CAB3C5)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + A24A4985FEE3F58F_A0C509444D86D076_OFFSET))(this, ABF0A19B81CAB3C5);
	}

	static ::Proto::LLMArg* BCD94BF98F59E12F(::Proto::LlmaiDecisionNotify* E6305A864FEE47A4, ::System::String* E72BDBB74FF9E4A2)
	{
		return ((::Proto::LLMArg*(*)(::Proto::LlmaiDecisionNotify*, ::System::String*))((::PBYTE)hIl2Cpp + A24A4985FEE3F58F_BCD94BF98F59E12F_OFFSET))(E6305A864FEE47A4, E72BDBB74FF9E4A2);
	}

	::System::Void EBCA7C4AE7CF5485(::Proto::LlmaiDecisionNotify* E6305A864FEE47A4, ::miHoYo::HYG::Entities::LlmaiBtCfg* A9FF222B598023D1, ::miHoYo::HYG::EntityQueryConfig* BFC8AC64049204FA)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::LlmaiDecisionNotify*, ::miHoYo::HYG::Entities::LlmaiBtCfg*, ::miHoYo::HYG::EntityQueryConfig*))((::PBYTE)hIl2Cpp + A24A4985FEE3F58F_EBCA7C4AE7CF5485_OFFSET))(this, E6305A864FEE47A4, A9FF222B598023D1, BFC8AC64049204FA);
	}

	::System::Void F523A549C67CB084(::Proto::LlmaiQueryResultArgs* EA4F97DD668BF1E6)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::LlmaiQueryResultArgs*))((::PBYTE)hIl2Cpp + A24A4985FEE3F58F_F523A549C67CB084_OFFSET))(this, EA4F97DD668BF1E6);
	}

	::System::Void AE2E06BBE731D960(::System::String* ABF0A19B81CAB3C5)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + A24A4985FEE3F58F_AE2E06BBE731D960_OFFSET))(this, ABF0A19B81CAB3C5);
	}

	::System::Void F71E04ECB2C2AA39(::System::UInt32 E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + A24A4985FEE3F58F_F71E04ECB2C2AA39_OFFSET))(this, E195662459BB85EA);
	}

	::System::UInt32 F5A24236AE0D2A16()
	{
		return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + A24A4985FEE3F58F_F5A24236AE0D2A16_OFFSET))(this);
	}

	::System::UInt64 ADE5A0E2B06815E3()
	{
		return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + A24A4985FEE3F58F_ADE5A0E2B06815E3_OFFSET))(this);
	}

	::System::Void ECA417BD46E141CF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A24A4985FEE3F58F_ECA417BD46E141CF_OFFSET))(this);
	}

	::System::Void B9F6903B95A1AEA9(::miHoYo::HYG::QueryListResult_1<::miHoYo::HYG::Entities::Entity> F60224A0BF10C6B4)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::QueryListResult_1<::miHoYo::HYG::Entities::Entity>))((::PBYTE)hIl2Cpp + A24A4985FEE3F58F_B9F6903B95A1AEA9_OFFSET))(this, F60224A0BF10C6B4);
	}

	static ::System::Single E3BEFBA7C5F0974B()
	{
		return ((::System::Single(*)())((::PBYTE)hIl2Cpp + A24A4985FEE3F58F_E3BEFBA7C5F0974B_OFFSET))();
	}

	::System::Void EC73A56270B4FD92(::System::UInt64 E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + A24A4985FEE3F58F_EC73A56270B4FD92_OFFSET))(this, E195662459BB85EA);
	}
};
