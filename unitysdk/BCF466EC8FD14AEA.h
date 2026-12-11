#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/ReadOnlySpan_1.h"

class BChapterCfg;
class BNewTaskCfg;
class BNewTaskStepCfg;
namespace HYGProtoTool { class EntityConfigs; }
namespace System { class Exception; }
namespace System { class String; }
namespace System { class Type; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace System::Reflection { class FieldInfo; }
namespace System::Reflection { class MethodInfo; }
namespace miHoYo::HYG { class AnchorGroupFileData; }
namespace miHoYo::HYG { class ConditionDesComposition; }
namespace miHoYo::HYG { class FishTankBakedFile; }
namespace miHoYo::HYG { class FishTankPerfTracksFile; }
namespace miHoYo::HYG { class FishTankSpeedFile; }
namespace miHoYo::HYG { class FishTankSpeedProfile; }
namespace miHoYo::HYG { class IdSelector; }
namespace miHoYo::HYG { class NPCJsonCfg; }
namespace miHoYo::HYG { class QueryConfig; }
namespace miHoYo::HYG { class SceneAnchorFileData; }
namespace miHoYo::HYG::AI { class NpcAffairConfig; }
namespace miHoYo::HYG::AI { class NpcAffairTrigger; }
namespace miHoYo::HYG::AI { class UtilityAIConfig; }
namespace miHoYo::HYG::AI { class WorldIncidentArbiter; }
namespace miHoYo::HYG::AI { class WorldIncidentSpawner; }
namespace miHoYo::HYG::AI::BT { class BehaviourTreeGraph; }
namespace miHoYo::HYG::Audio::Config { class AudioProfConfig; }
namespace miHoYo::HYG::DOAnimation { class DOActionTimeline; }
namespace miHoYo::HYG::DOAnimation { class DOActionTimelineIndex; }
namespace miHoYo::HYG::DataSharing { class ConfigVarOfBbConfig; }
namespace miHoYo::HYG::DataSharing { class SingleBlackboardConfig; }
namespace miHoYo::HYG::Dyeing { class ColorBlockDataFile; }
namespace miHoYo::HYG::Dyeing { class ColorGroupData; }
namespace miHoYo::HYG::Dyeing { class FurnitureAssetData; }
namespace miHoYo::HYG::Dyeing { class HairAssetData; }
namespace miHoYo::HYG::Entities { class EntityAuthoringWrap; }
namespace miHoYo::HYG::Entities { class FishCfg; }
namespace miHoYo::HYG::Entities { class PerformHoldableConfigCollection; }
namespace miHoYo::HYG::Entities { class PiecewiseBezierCurveConfig; }
namespace miHoYo::HYG::EntityBlueprint { class EntityBlueprint; }
namespace miHoYo::HYG::GameplayAbilities { class GameplayAbility; }
namespace miHoYo::HYG::GameplayTags { class PureTagStructure; }
namespace miHoYo::HYG::GameplayTags { class TagExtraDataBase; }
namespace miHoYo::HYG::HYGCamera { class HYGCameraState; }
namespace miHoYo::HYG::HYGCamera::Template { class CameraMoveConfig; }
namespace miHoYo::HYG::Input { class InputManager_InputAction; }
namespace miHoYo::HYG::LevelFlow { class FlowGraph; }
namespace miHoYo::HYG::MultiplayerGames { class RhythmShowTimeline_RhythmData; }
namespace miHoYo::HYG::Performance { class PTimelineJob; }
namespace miHoYo::HYG::Performance { class PerformanceGraph; }
namespace miHoYo::HYG::Tutorial { class TutorialGraph; }

#define BCF466EC8FD14AEA_A03C120136B63B74_OFFSET UNITYSDK_OFFSET(0xC2B1520)
#define BCF466EC8FD14AEA_A03E62C69E1B0097_OFFSET UNITYSDK_OFFSET(0xC2AF330)
#define BCF466EC8FD14AEA_A0A08D73B199F72A_OFFSET UNITYSDK_OFFSET(0xC2B7F00)
#define BCF466EC8FD14AEA_A3550E139A0EF71E_OFFSET UNITYSDK_OFFSET(0xC2B1D00)
#define BCF466EC8FD14AEA_A48CA8EAEF000E99_OFFSET UNITYSDK_OFFSET(0xC2AEA10)
#define BCF466EC8FD14AEA_A4D452EF01D58C82_OFFSET UNITYSDK_OFFSET(0xC2B2F40)
#define BCF466EC8FD14AEA_A4E326EF12C67440_OFFSET UNITYSDK_OFFSET(0xC2B7270)
#define BCF466EC8FD14AEA_A504069E55A26163_OFFSET UNITYSDK_OFFSET(0xC2B4F30)
#define BCF466EC8FD14AEA_A5A8887C5C4EB084_OFFSET UNITYSDK_OFFSET(0xC2B2A30)
#define BCF466EC8FD14AEA_A5B4F690A22C39F6_OFFSET UNITYSDK_OFFSET(0xC2B7900)
#define BCF466EC8FD14AEA_A61A30CE12951D84_OFFSET UNITYSDK_OFFSET(0xC2B1000)
#define BCF466EC8FD14AEA_A74B0F8AFC64DFCA_OFFSET UNITYSDK_OFFSET(0xC2AF930)
#define BCF466EC8FD14AEA_A7C19B5CC60622D7_OFFSET UNITYSDK_OFFSET(0xC2B3260)
#define BCF466EC8FD14AEA_A868302C309D61EE_OFFSET UNITYSDK_OFFSET(0xC2B7D20)
#define BCF466EC8FD14AEA_AA269F684C64C8F8_OFFSET UNITYSDK_OFFSET(0xC2B3690)
#define BCF466EC8FD14AEA_AADE12DD3D9DA5BA_OFFSET UNITYSDK_OFFSET(0xC2B5EA0)
#define BCF466EC8FD14AEA_AB6CCBC9675119E9_OFFSET UNITYSDK_OFFSET(0xC2AF620)
#define BCF466EC8FD14AEA_AC055C5BA55321C0_OFFSET UNITYSDK_OFFSET(0xC2B0C00)
#define BCF466EC8FD14AEA_AC3DC34EE1F37129_OFFSET UNITYSDK_OFFSET(0xC2B4700)
#define BCF466EC8FD14AEA_ADB9F8AD7158507E_OFFSET UNITYSDK_OFFSET(0xC2B5CC0)
#define BCF466EC8FD14AEA_ADC53443C8F56CC5_OFFSET UNITYSDK_OFFSET(0xC2B2CF0)
#define BCF466EC8FD14AEA_AE4C2CB64BBDD8BB_OFFSET UNITYSDK_OFFSET(0xC2B2B70)
#define BCF466EC8FD14AEA_AFC8DBBF028CB87C_OFFSET UNITYSDK_OFFSET(0xC2B4340)
#define BCF466EC8FD14AEA_B1262C2C978169BC_OFFSET UNITYSDK_OFFSET(0xC2B3E60)
#define BCF466EC8FD14AEA_B1C45D81BEDFD417_OFFSET UNITYSDK_OFFSET(0xC2AEE50)
#define BCF466EC8FD14AEA_B2ABD3B646E0FA40_OFFSET UNITYSDK_OFFSET(0xC2B1660)
#define BCF466EC8FD14AEA_B394B21671B3DA9E_OFFSET UNITYSDK_OFFSET(0xC2B5A00)
#define BCF466EC8FD14AEA_B6091B38F79DD285_OFFSET UNITYSDK_OFFSET(0xC2B5640)
#define BCF466EC8FD14AEA_B617ACC620E535F5_OFFSET UNITYSDK_OFFSET(0xC2B2280)
#define BCF466EC8FD14AEA_B72C539F51C2AE87_OFFSET UNITYSDK_OFFSET(0xC2B5FE0)
#define BCF466EC8FD14AEA_B9E4178C4D16E649_OFFSET UNITYSDK_OFFSET(0xC2B11E0)
#define BCF466EC8FD14AEA_B9EFCE0F26DB8D78_OFFSET UNITYSDK_OFFSET(0xC2B17A0)
#define BCF466EC8FD14AEA_BAF576FAB5ACE383_OFFSET UNITYSDK_OFFSET(0xC2B0860)
#define BCF466EC8FD14AEA_BCD160BF0D281E88_OFFSET UNITYSDK_OFFSET(0xC2B3C10)
#define BCF466EC8FD14AEA_BD8A89AE4A190874_OFFSET UNITYSDK_OFFSET(0xC2B6120)
#define BCF466EC8FD14AEA_BDE20C5059FD554F_OFFSET UNITYSDK_OFFSET(0xC2B7720)
#define BCF466EC8FD14AEA_BEF8D027E2EACBCE_OFFSET UNITYSDK_OFFSET(0xC2B0F20)
#define BCF466EC8FD14AEA_BF6AFCFB7F99ED55_OFFSET UNITYSDK_OFFSET(0xC2B7450)
#define BCF466EC8FD14AEA_BFE827AEA5CEB6C2_OFFSET UNITYSDK_OFFSET(0xC2B69F0)
#define BCF466EC8FD14AEA_E263A4B75FBEAB31_OFFSET UNITYSDK_OFFSET(0xC2B4E30)
#define BCF466EC8FD14AEA_E27BFD62B3D9FAC6_OFFSET UNITYSDK_OFFSET(0xC2B4D50)
#define BCF466EC8FD14AEA_E29C4CCBA86795B5_OFFSET UNITYSDK_OFFSET(0xC2B0AA0)
#define BCF466EC8FD14AEA_E2D432A44B300A4E_OFFSET UNITYSDK_OFFSET(0xC2B5300)
#define BCF466EC8FD14AEA_E37FDDD2D0129CB5_OFFSET UNITYSDK_OFFSET(0xC2B4AE0)
#define BCF466EC8FD14AEA_E399E97A38537DB3_OFFSET UNITYSDK_OFFSET(0xC2B2380)
#define BCF466EC8FD14AEA_E3BF27AFDEA148B9_OFFSET UNITYSDK_OFFSET(0xC2B3080)
#define BCF466EC8FD14AEA_E6E475BB6E567159_OFFSET UNITYSDK_OFFSET(0xC2B3440)
#define BCF466EC8FD14AEA_E7429D352CE26696_OFFSET UNITYSDK_OFFSET(0xC2B6BD0)
#define BCF466EC8FD14AEA_E77E5A509B97CC39_OFFSET UNITYSDK_OFFSET(0xC2B3830)
#define BCF466EC8FD14AEA_E85F17854CBAA474_OFFSET UNITYSDK_OFFSET(0xC2B6F70)
#define BCF466EC8FD14AEA_E8F61A403E1A2B69_OFFSET UNITYSDK_OFFSET(0xC2B5120)
#define BCF466EC8FD14AEA_E91B3F31D5C173A3_OFFSET UNITYSDK_OFFSET(0xC2B4520)
#define BCF466EC8FD14AEA_E9CDFD64E1AEB553_1_OFFSET UNITYSDK_OFFSET(0xC2AEBF0)
#define BCF466EC8FD14AEA_E9CDFD64E1AEB553_OFFSET UNITYSDK_OFFSET(0xC2AF160)
#define BCF466EC8FD14AEA_EA1B2344BBBD77D3_OFFSET UNITYSDK_OFFSET(0xC2B5820)
#define BCF466EC8FD14AEA_EA2BAB222B8C825C_OFFSET UNITYSDK_OFFSET(0xC2B3F80)
#define BCF466EC8FD14AEA_EA488A78956A46D7_OFFSET UNITYSDK_OFFSET(0xC2B3A30)
#define BCF466EC8FD14AEA_EC74C0FCA402BAC2_OFFSET UNITYSDK_OFFSET(0xC2B7A20)
#define BCF466EC8FD14AEA_EE0A7511F11AA970_OFFSET UNITYSDK_OFFSET(0xC2B5AE0)
#define BCF466EC8FD14AEA_EE445BBF85EEF1F2_OFFSET UNITYSDK_OFFSET(0xC2B5460)
#define BCF466EC8FD14AEA_EE8FC31BBC8BBFE0_OFFSET UNITYSDK_OFFSET(0xC2B0D40)
#define BCF466EC8FD14AEA_EF3198B798255391_OFFSET UNITYSDK_OFFSET(0xC2B2E30)
#define BCF466EC8FD14AEA_F1ED3FBD602FBBB5_OFFSET UNITYSDK_OFFSET(0xC2B67E0)
#define BCF466EC8FD14AEA_F231E45AB63D35B8_OFFSET UNITYSDK_OFFSET(0xC2B1B20)
#define BCF466EC8FD14AEA_F52CB296A0AD539E_OFFSET UNITYSDK_OFFSET(0xC2B7090)
#define BCF466EC8FD14AEA_F5FAA2B160596B2B_OFFSET UNITYSDK_OFFSET(0xC2B6260)
#define BCF466EC8FD14AEA_F6C91F139A762BE6_OFFSET UNITYSDK_OFFSET(0xC2AF710)
#define BCF466EC8FD14AEA_F6CDB8552BBB7666_OFFSET UNITYSDK_OFFSET(0xC2B7540)
#define BCF466EC8FD14AEA_F71FD7A9E8AC9F14_OFFSET UNITYSDK_OFFSET(0xC2B6440)
#define BCF466EC8FD14AEA_F7A8C35BBD4B1BE2_OFFSET UNITYSDK_OFFSET(0xC2B2670)
#define BCF466EC8FD14AEA_F8038184731FCA42_OFFSET UNITYSDK_OFFSET(0xC2B3580)
#define BCF466EC8FD14AEA_FA1B5893893558AD_OFFSET UNITYSDK_OFFSET(0xC2B13C0)
#define BCF466EC8FD14AEA_FA6F5BCCAC195A76_OFFSET UNITYSDK_OFFSET(0xC2AEF30)
#define BCF466EC8FD14AEA_FC450197E540903C_OFFSET UNITYSDK_OFFSET(0xC2AFD30)
#define BCF466EC8FD14AEA_FD75ECC0AA71893D_OFFSET UNITYSDK_OFFSET(0xC2B2850)
#define BCF466EC8FD14AEA_FEA8EAD2B462ABA1_OFFSET UNITYSDK_OFFSET(0xC2B1A10)
#define BCF466EC8FD14AEA_FF341B52F60EEB8F_OFFSET UNITYSDK_OFFSET(0xC2AECD0)
#define BCF466EC8FD14AEA_FF4584F8B54CDF62_OFFSET UNITYSDK_OFFSET(0xC2B7B40)
#define BCF466EC8FD14AEA_FFC07450E376CC49_OFFSET UNITYSDK_OFFSET(0xC2AF830)
#define BCF466EC8FD14AEA__CCTOR_OFFSET UNITYSDK_OFFSET(0xC2B6580)

inline static constexpr unsigned int BCF466EC8FD14AEA_TypeDefinitionIndex = 12164;

class BCF466EC8FD14AEA : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Object*>** StaticGet_ABFAF8BCB4558118()
	{
		return (::Il2CppArray<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(BCF466EC8FD14AEA_TypeDefinitionIndex)->GetStaticField(0xF010, 2);
	}
	static ::System::Collections::Generic::Dictionary_2<::System::Type*, ::Il2CppArray<::System::Reflection::FieldInfo*>*>** StaticGet_F15F6E4E4B246F10()
	{
		return (::System::Collections::Generic::Dictionary_2<::System::Type*, ::Il2CppArray<::System::Reflection::FieldInfo*>*>**)Il2CppClass::FromTypeDefinitionIndex(BCF466EC8FD14AEA_TypeDefinitionIndex)->GetStaticField(0xF018, 2);
	}
	static ::Il2CppArray<::System::String*>** StaticGet_B4EC0157899938A8()
	{
		return (::Il2CppArray<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(BCF466EC8FD14AEA_TypeDefinitionIndex)->GetStaticField(0xF020, 2);
	}
	static ::Il2CppArray<::System::String*>** StaticGet_F565A649BCE6E0C5()
	{
		return (::Il2CppArray<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(BCF466EC8FD14AEA_TypeDefinitionIndex)->GetStaticField(0xF028, 2);
	}
	static ::System::Collections::Generic::Dictionary_2<::System::Type*, ::Il2CppArray<::System::Reflection::MethodInfo*>*>** StaticGet_AF01A2AB882D4212()
	{
		return (::System::Collections::Generic::Dictionary_2<::System::Type*, ::Il2CppArray<::System::Reflection::MethodInfo*>*>**)Il2CppClass::FromTypeDefinitionIndex(BCF466EC8FD14AEA_TypeDefinitionIndex)->GetStaticField(0xF030, 2);
	}
	static ::System::Int32* StaticGet_EC219D7EEB10CF45()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(BCF466EC8FD14AEA_TypeDefinitionIndex)->GetStaticField(0x875C, 1);
	}
	// static const ::System::String* A4735C34764E8311; // 0x0
	// static const ::System::String* BDC63DD5CBA082B3; // 0x0
	// static const ::System::String* F9767C66E7546920; // 0x0
	// static const ::System::String* A42B555F57A6B532; // 0x0
	// static const ::System::String* A73278018B7E251E; // 0x0
	// static const ::System::String* E7E6BFA0080D2DBC; // 0x0
	// static const ::System::String* B3D495862E4A2928; // 0x0
	// static const ::System::String* B8BC0BDBBA3C961A; // 0x0
	// static const ::System::Int32 A4DB4C2F37628C04 = 0x14; // 0x0
	// static const ::System::String* A5354C5A3991295A; // 0x0
	// static const ::System::String* EF48DD6FD511967C; // 0x0

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BCF466EC8FD14AEA__CCTOR_OFFSET))();
	}

	static ::miHoYo::HYG::MultiplayerGames::RhythmShowTimeline_RhythmData* A48CA8EAEF000E99(::System::String* A4976DFCF4542F84)
	{
		return ((::miHoYo::HYG::MultiplayerGames::RhythmShowTimeline_RhythmData*(*)(::System::String*))((::PBYTE)hIl2Cpp + BCF466EC8FD14AEA_A48CA8EAEF000E99_OFFSET))(A4976DFCF4542F84);
	}

	static ::miHoYo::HYG::FishTankBakedFile* B1C45D81BEDFD417(::System::String* A4976DFCF4542F84)
	{
		return ((::miHoYo::HYG::FishTankBakedFile*(*)(::System::String*))((::PBYTE)hIl2Cpp + BCF466EC8FD14AEA_B1C45D81BEDFD417_OFFSET))(A4976DFCF4542F84);
	}

	static ::System::Object* FA6F5BCCAC195A76(::System::String* A4976DFCF4542F84, ::System::Type* F001312809ED3B48, ::System::Boolean B7FC759105E92D58)
	{
		return ((::System::Object*(*)(::System::String*, ::System::Type*, ::System::Boolean))((::PBYTE)hIl2Cpp + BCF466EC8FD14AEA_FA6F5BCCAC195A76_OFFSET))(A4976DFCF4542F84, F001312809ED3B48, B7FC759105E92D58);
	}

	static ::Il2CppArray<::System::Byte>* AB6CCBC9675119E9(::System::String* A4976DFCF4542F84)
	{
		return ((::Il2CppArray<::System::Byte>*(*)(::System::String*))((::PBYTE)hIl2Cpp + BCF466EC8FD14AEA_AB6CCBC9675119E9_OFFSET))(A4976DFCF4542F84);
	}

	static ::System::String* F6C91F139A762BE6(::System::Type* FEB5341D9BC80C9D)
	{
		return ((::System::String*(*)(::System::Type*))((::PBYTE)hIl2Cpp + BCF466EC8FD14AEA_F6C91F139A762BE6_OFFSET))(FEB5341D9BC80C9D);
	}

	static ::Il2CppArray<::System::Reflection::MethodInfo*>* A74B0F8AFC64DFCA(::System::Type* E3528DD04464D710)
	{
		return ((::Il2CppArray<::System::Reflection::MethodInfo*>*(*)(::System::Type*))((::PBYTE)hIl2Cpp + BCF466EC8FD14AEA_A74B0F8AFC64DFCA_OFFSET))(E3528DD04464D710);
	}

	static ::System::Void FF341B52F60EEB8F(::System::Object* BC540AF61DCC47B7)
	{
		return ((::System::Void(*)(::System::Object*))((::PBYTE)hIl2Cpp + BCF466EC8FD14AEA_FF341B52F60EEB8F_OFFSET))(BC540AF61DCC47B7);
	}

	static ::miHoYo::HYG::Performance::PTimelineJob* BAF576FAB5ACE383(::System::String* B17C1939F735C7DA)
	{
		return ((::miHoYo::HYG::Performance::PTimelineJob*(*)(::System::String*))((::PBYTE)hIl2Cpp + BCF466EC8FD14AEA_BAF576FAB5ACE383_OFFSET))(B17C1939F735C7DA);
	}

	static ::miHoYo::HYG::AI::BT::BehaviourTreeGraph* E29C4CCBA86795B5(::System::String* E9D769F253737CE8)
	{
		return ((::miHoYo::HYG::AI::BT::BehaviourTreeGraph*(*)(::System::String*))((::PBYTE)hIl2Cpp + BCF466EC8FD14AEA_E29C4CCBA86795B5_OFFSET))(E9D769F253737CE8);
	}

	static ::miHoYo::HYG::EntityBlueprint::EntityBlueprint* AC055C5BA55321C0(::System::String* FD3D5DA9ABF9AEBE)
	{
		return ((::miHoYo::HYG::EntityBlueprint::EntityBlueprint*(*)(::System::String*))((::PBYTE)hIl2Cpp + BCF466EC8FD14AEA_AC055C5BA55321C0_OFFSET))(FD3D5DA9ABF9AEBE);
	}

	static ::miHoYo::HYG::ConditionDesComposition* EE8FC31BBC8BBFE0(::System::String* A4976DFCF4542F84)
	{
		return ((::miHoYo::HYG::ConditionDesComposition*(*)(::System::String*))((::PBYTE)hIl2Cpp + BCF466EC8FD14AEA_EE8FC31BBC8BBFE0_OFFSET))(A4976DFCF4542F84);
	}

	static ::System::Object* A03E62C69E1B0097(::System::Type* F001312809ED3B48, ::Il2CppArray<::System::Byte>* E3FEC88589E9A39C)
	{
		return ((::System::Object*(*)(::System::Type*, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + BCF466EC8FD14AEA_A03E62C69E1B0097_OFFSET))(F001312809ED3B48, E3FEC88589E9A39C);
	}

	static ::miHoYo::HYG::FishTankSpeedFile* BEF8D027E2EACBCE(::System::String* A4976DFCF4542F84)
	{
		return ((::miHoYo::HYG::FishTankSpeedFile*(*)(::System::String*))((::PBYTE)hIl2Cpp + BCF466EC8FD14AEA_BEF8D027E2EACBCE_OFFSET))(A4976DFCF4542F84);
	}

	static ::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*>* A61A30CE12951D84(::System::String* A4976DFCF4542F84)
	{
		return ((::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*>*(*)(::System::String*))((::PBYTE)hIl2Cpp + BCF466EC8FD14AEA_A61A30CE12951D84_OFFSET))(A4976DFCF4542F84);
	}

	static ::BNewTaskStepCfg* B9E4178C4D16E649(::System::String* A4976DFCF4542F84)
	{
		return ((::BNewTaskStepCfg*(*)(::System::String*))((::PBYTE)hIl2Cpp + BCF466EC8FD14AEA_B9E4178C4D16E649_OFFSET))(A4976DFCF4542F84);
	}

	static ::miHoYo::HYG::Tutorial::TutorialGraph* FA1B5893893558AD(::System::String* A4976DFCF4542F84)
	{
		return ((::miHoYo::HYG::Tutorial::TutorialGraph*(*)(::System::String*))((::PBYTE)hIl2Cpp + BCF466EC8FD14AEA_FA1B5893893558AD_OFFSET))(A4976DFCF4542F84);
	}

	static ::miHoYo::HYG::AI::WorldIncidentSpawner* A03C120136B63B74(::System::String* A4976DFCF4542F84)
	{
		return ((::miHoYo::HYG::AI::WorldIncidentSpawner*(*)(::System::String*))((::PBYTE)hIl2Cpp + BCF466EC8FD14AEA_A03C120136B63B74_OFFSET))(A4976DFCF4542F84);
	}

	static ::miHoYo::HYG::DOAnimation::DOActionTimeline* B2ABD3B646E0FA40(::System::String* EB6F8643217FC8FF)
	{
		return ((::miHoYo::HYG::DOAnimation::DOActionTimeline*(*)(::System::String*))((::PBYTE)hIl2Cpp + BCF466EC8FD14AEA_B2ABD3B646E0FA40_OFFSET))(EB6F8643217FC8FF);
	}

	static ::System::Boolean B9EFCE0F26DB8D78(::System::String* A24171F7930A864A, ::miHoYo::HYG::GameplayAbilities::GameplayAbility*& F016CB68C6422CF3, ::System::Boolean& EEBB20E6AA5160EB)
	{
		return ((::System::Boolean(*)(::System::String*, ::miHoYo::HYG::GameplayAbilities::GameplayAbility*&, ::System::Boolean&))((::PBYTE)hIl2Cpp + BCF466EC8FD14AEA_B9EFCE0F26DB8D78_OFFSET))(A24171F7930A864A, F016CB68C6422CF3, EEBB20E6AA5160EB);
	}

	static ::System::Object* FEA8EAD2B462ABA1(::System::String* A4976DFCF4542F84, ::System::Type* F001312809ED3B48)
	{
		return ((::System::Object*(*)(::System::String*, ::System::Type*))((::PBYTE)hIl2Cpp + BCF466EC8FD14AEA_FEA8EAD2B462ABA1_OFFSET))(A4976DFCF4542F84, F001312809ED3B48);
	}

	static ::BNewTaskCfg* F231E45AB63D35B8(::System::String* A4976DFCF4542F84)
	{
		return ((::BNewTaskCfg*(*)(::System::String*))((::PBYTE)hIl2Cpp + BCF466EC8FD14AEA_F231E45AB63D35B8_OFFSET))(A4976DFCF4542F84);
	}

	static ::System::String* A3550E139A0EF71E(::System::String* F3750C4E81B54C2E)
	{
		return ((::System::String*(*)(::System::String*))((::PBYTE)hIl2Cpp + BCF466EC8FD14AEA_A3550E139A0EF71E_OFFSET))(F3750C4E81B54C2E);
	}

	static ::System::Collections::Generic::Dictionary_2<::System::UInt32, ::miHoYo::HYG::AI::NpcAffairTrigger*>* F7A8C35BBD4B1BE2(::System::String* A4976DFCF4542F84)
	{
		return ((::System::Collections::Generic::Dictionary_2<::System::UInt32, ::miHoYo::HYG::AI::NpcAffairTrigger*>*(*)(::System::String*))((::PBYTE)hIl2Cpp + BCF466EC8FD14AEA_F7A8C35BBD4B1BE2_OFFSET))(A4976DFCF4542F84);
	}

	static ::miHoYo::HYG::Dyeing::HairAssetData* FD75ECC0AA71893D(::System::String* A4976DFCF4542F84)
	{
		return ((::miHoYo::HYG::Dyeing::HairAssetData*(*)(::System::String*))((::PBYTE)hIl2Cpp + BCF466EC8FD14AEA_FD75ECC0AA71893D_OFFSET))(A4976DFCF4542F84);
	}

	static ::miHoYo::HYG::DataSharing::SingleBlackboardConfig* A5A8887C5C4EB084(::System::String* E806827B4E8BAF23)
	{
		return ((::miHoYo::HYG::DataSharing::SingleBlackboardConfig*(*)(::System::String*))((::PBYTE)hIl2Cpp + BCF466EC8FD14AEA_A5A8887C5C4EB084_OFFSET))(E806827B4E8BAF23);
	}

	static ::miHoYo::HYG::Performance::PerformanceGraph* AE4C2CB64BBDD8BB(::System::String* A0EA35C5C178EB92)
	{
		return ((::miHoYo::HYG::Performance::PerformanceGraph*(*)(::System::String*))((::PBYTE)hIl2Cpp + BCF466EC8FD14AEA_AE4C2CB64BBDD8BB_OFFSET))(A0EA35C5C178EB92);
	}

	static ::miHoYo::HYG::AI::WorldIncidentArbiter* ADC53443C8F56CC5(::System::String* A4976DFCF4542F84)
	{
		return ((::miHoYo::HYG::AI::WorldIncidentArbiter*(*)(::System::String*))((::PBYTE)hIl2Cpp + BCF466EC8FD14AEA_ADC53443C8F56CC5_OFFSET))(A4976DFCF4542F84);
	}

	static ::miHoYo::HYG::GameplayAbilities::GameplayAbility* EF3198B798255391(::System::String* A24171F7930A864A)
	{
		return ((::miHoYo::HYG::GameplayAbilities::GameplayAbility*(*)(::System::String*))((::PBYTE)hIl2Cpp + BCF466EC8FD14AEA_EF3198B798255391_OFFSET))(A24171F7930A864A);
	}

	static ::miHoYo::HYG::DataSharing::ConfigVarOfBbConfig* A4D452EF01D58C82(::System::String* F95404AD687FB268)
	{
		return ((::miHoYo::HYG::DataSharing::ConfigVarOfBbConfig*(*)(::System::String*))((::PBYTE)hIl2Cpp + BCF466EC8FD14AEA_A4D452EF01D58C82_OFFSET))(F95404AD687FB268);
	}

	static ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*>* E3BF27AFDEA148B9(::System::String* A4976DFCF4542F84)
	{
		return ((::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*>*(*)(::System::String*))((::PBYTE)hIl2Cpp + BCF466EC8FD14AEA_E3BF27AFDEA148B9_OFFSET))(A4976DFCF4542F84);
	}

	static ::System::String* E399E97A38537DB3(::System::String* EBD30E67C619EA94, ::System::ReadOnlySpan_1<::System::Char> BC47CF830111DD50, ::System::String* AD8D99D9F7B4078D)
	{
		return ((::System::String*(*)(::System::String*, ::System::ReadOnlySpan_1<::System::Char>, ::System::String*))((::PBYTE)hIl2Cpp + BCF466EC8FD14AEA_E399E97A38537DB3_OFFSET))(EBD30E67C619EA94, BC47CF830111DD50, AD8D99D9F7B4078D);
	}

	static ::miHoYo::HYG::Entities::PiecewiseBezierCurveConfig* A7C19B5CC60622D7(::System::String* A4976DFCF4542F84)
	{
		return ((::miHoYo::HYG::Entities::PiecewiseBezierCurveConfig*(*)(::System::String*))((::PBYTE)hIl2Cpp + BCF466EC8FD14AEA_A7C19B5CC60622D7_OFFSET))(A4976DFCF4542F84);
	}

	static ::miHoYo::HYG::Input::InputManager_InputAction* E6E475BB6E567159(::System::String* A4976DFCF4542F84)
	{
		return ((::miHoYo::HYG::Input::InputManager_InputAction*(*)(::System::String*))((::PBYTE)hIl2Cpp + BCF466EC8FD14AEA_E6E475BB6E567159_OFFSET))(A4976DFCF4542F84);
	}

	static ::System::String* F8038184731FCA42(::System::String* BDAB0EE076247736, ::System::String* E72BDBB74FF9E4A2)
	{
		return ((::System::String*(*)(::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + BCF466EC8FD14AEA_F8038184731FCA42_OFFSET))(BDAB0EE076247736, E72BDBB74FF9E4A2);
	}

	static ::System::String* AA269F684C64C8F8(::System::String* E72BDBB74FF9E4A2)
	{
		return ((::System::String*(*)(::System::String*))((::PBYTE)hIl2Cpp + BCF466EC8FD14AEA_AA269F684C64C8F8_OFFSET))(E72BDBB74FF9E4A2);
	}

	static ::System::Void E77E5A509B97CC39(::System::Type* FE2B1DFE6B4AE486, ::System::Exception* BCE23960CECEBA60)
	{
		return ((::System::Void(*)(::System::Type*, ::System::Exception*))((::PBYTE)hIl2Cpp + BCF466EC8FD14AEA_E77E5A509B97CC39_OFFSET))(FE2B1DFE6B4AE486, BCE23960CECEBA60);
	}

	static ::miHoYo::HYG::Entities::PerformHoldableConfigCollection* EA488A78956A46D7(::System::String* A4976DFCF4542F84)
	{
		return ((::miHoYo::HYG::Entities::PerformHoldableConfigCollection*(*)(::System::String*))((::PBYTE)hIl2Cpp + BCF466EC8FD14AEA_EA488A78956A46D7_OFFSET))(A4976DFCF4542F84);
	}

	static ::Il2CppArray<::System::Byte>* E9CDFD64E1AEB553(::System::String* A4976DFCF4542F84, ::System::Boolean B7FC759105E92D58)
	{
		return ((::Il2CppArray<::System::Byte>*(*)(::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + BCF466EC8FD14AEA_E9CDFD64E1AEB553_OFFSET))(A4976DFCF4542F84, B7FC759105E92D58);
	}

	static ::System::String* B1262C2C978169BC(::System::String* E58603DE0306125D)
	{
		return ((::System::String*(*)(::System::String*))((::PBYTE)hIl2Cpp + BCF466EC8FD14AEA_B1262C2C978169BC_OFFSET))(E58603DE0306125D);
	}

	static ::miHoYo::HYG::Dyeing::ColorGroupData* AFC8DBBF028CB87C(::System::String* A4976DFCF4542F84)
	{
		return ((::miHoYo::HYG::Dyeing::ColorGroupData*(*)(::System::String*))((::PBYTE)hIl2Cpp + BCF466EC8FD14AEA_AFC8DBBF028CB87C_OFFSET))(A4976DFCF4542F84);
	}

	static ::miHoYo::HYG::Entities::EntityAuthoringWrap* E91B3F31D5C173A3(::System::String* A4976DFCF4542F84)
	{
		return ((::miHoYo::HYG::Entities::EntityAuthoringWrap*(*)(::System::String*))((::PBYTE)hIl2Cpp + BCF466EC8FD14AEA_E91B3F31D5C173A3_OFFSET))(A4976DFCF4542F84);
	}

	static ::Il2CppArray<::System::Reflection::FieldInfo*>* AC3DC34EE1F37129(::System::Type* E3528DD04464D710)
	{
		return ((::Il2CppArray<::System::Reflection::FieldInfo*>*(*)(::System::Type*))((::PBYTE)hIl2Cpp + BCF466EC8FD14AEA_AC3DC34EE1F37129_OFFSET))(E3528DD04464D710);
	}

	static ::System::Void E37FDDD2D0129CB5()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BCF466EC8FD14AEA_E37FDDD2D0129CB5_OFFSET))();
	}

	static ::System::String* FFC07450E376CC49(::System::String* A6511665F4696A8D, ::System::String* E72BDBB74FF9E4A2)
	{
		return ((::System::String*(*)(::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + BCF466EC8FD14AEA_FFC07450E376CC49_OFFSET))(A6511665F4696A8D, E72BDBB74FF9E4A2);
	}

	static ::miHoYo::HYG::FishTankPerfTracksFile* E27BFD62B3D9FAC6(::System::String* A4976DFCF4542F84)
	{
		return ((::miHoYo::HYG::FishTankPerfTracksFile*(*)(::System::String*))((::PBYTE)hIl2Cpp + BCF466EC8FD14AEA_E27BFD62B3D9FAC6_OFFSET))(A4976DFCF4542F84);
	}

	static ::System::Object* E263A4B75FBEAB31(::System::Type* FEB5341D9BC80C9D, ::System::Type* A42FCCE81EFB717D)
	{
		return ((::System::Object*(*)(::System::Type*, ::System::Type*))((::PBYTE)hIl2Cpp + BCF466EC8FD14AEA_E263A4B75FBEAB31_OFFSET))(FEB5341D9BC80C9D, A42FCCE81EFB717D);
	}

	static ::miHoYo::HYG::IdSelector* E8F61A403E1A2B69(::System::String* A4976DFCF4542F84)
	{
		return ((::miHoYo::HYG::IdSelector*(*)(::System::String*))((::PBYTE)hIl2Cpp + BCF466EC8FD14AEA_E8F61A403E1A2B69_OFFSET))(A4976DFCF4542F84);
	}

	static ::miHoYo::HYG::LevelFlow::FlowGraph* E2D432A44B300A4E(::System::String* A4976DFCF4542F84)
	{
		return ((::miHoYo::HYG::LevelFlow::FlowGraph*(*)(::System::String*))((::PBYTE)hIl2Cpp + BCF466EC8FD14AEA_E2D432A44B300A4E_OFFSET))(A4976DFCF4542F84);
	}

	static ::miHoYo::HYG::Dyeing::ColorBlockDataFile* EE445BBF85EEF1F2(::System::String* A4976DFCF4542F84)
	{
		return ((::miHoYo::HYG::Dyeing::ColorBlockDataFile*(*)(::System::String*))((::PBYTE)hIl2Cpp + BCF466EC8FD14AEA_EE445BBF85EEF1F2_OFFSET))(A4976DFCF4542F84);
	}

	static ::System::Void FC450197E540903C(::System::Object* E6305A864FEE47A4, ::System::Collections::Generic::HashSet_1<::System::Object*>* F5C23DAD8907DF72)
	{
		return ((::System::Void(*)(::System::Object*, ::System::Collections::Generic::HashSet_1<::System::Object*>*))((::PBYTE)hIl2Cpp + BCF466EC8FD14AEA_FC450197E540903C_OFFSET))(E6305A864FEE47A4, F5C23DAD8907DF72);
	}

	static ::miHoYo::HYG::Audio::Config::AudioProfConfig* B6091B38F79DD285(::System::String* A4976DFCF4542F84)
	{
		return ((::miHoYo::HYG::Audio::Config::AudioProfConfig*(*)(::System::String*))((::PBYTE)hIl2Cpp + BCF466EC8FD14AEA_B6091B38F79DD285_OFFSET))(A4976DFCF4542F84);
	}

	static ::miHoYo::HYG::HYGCamera::HYGCameraState* EA1B2344BBBD77D3(::System::String* A4976DFCF4542F84)
	{
		return ((::miHoYo::HYG::HYGCamera::HYGCameraState*(*)(::System::String*))((::PBYTE)hIl2Cpp + BCF466EC8FD14AEA_EA1B2344BBBD77D3_OFFSET))(A4976DFCF4542F84);
	}

	static ::System::Collections::Generic::Dictionary_2<::System::UInt32, ::miHoYo::HYG::FishTankSpeedProfile*>* B394B21671B3DA9E(::System::String* A4976DFCF4542F84)
	{
		return ((::System::Collections::Generic::Dictionary_2<::System::UInt32, ::miHoYo::HYG::FishTankSpeedProfile*>*(*)(::System::String*))((::PBYTE)hIl2Cpp + BCF466EC8FD14AEA_B394B21671B3DA9E_OFFSET))(A4976DFCF4542F84);
	}

	static ::System::Object* A504069E55A26163(::System::Type* FEB5341D9BC80C9D, ::System::Type* A42FCCE81EFB717D)
	{
		return ((::System::Object*(*)(::System::Type*, ::System::Type*))((::PBYTE)hIl2Cpp + BCF466EC8FD14AEA_A504069E55A26163_OFFSET))(FEB5341D9BC80C9D, A42FCCE81EFB717D);
	}

	static ::miHoYo::HYG::AnchorGroupFileData* EE0A7511F11AA970(::System::String* A4976DFCF4542F84)
	{
		return ((::miHoYo::HYG::AnchorGroupFileData*(*)(::System::String*))((::PBYTE)hIl2Cpp + BCF466EC8FD14AEA_EE0A7511F11AA970_OFFSET))(A4976DFCF4542F84);
	}

	static ::miHoYo::HYG::HYGCamera::Template::CameraMoveConfig* ADB9F8AD7158507E(::System::String* A4976DFCF4542F84)
	{
		return ((::miHoYo::HYG::HYGCamera::Template::CameraMoveConfig*(*)(::System::String*))((::PBYTE)hIl2Cpp + BCF466EC8FD14AEA_ADB9F8AD7158507E_OFFSET))(A4976DFCF4542F84);
	}

	static ::System::Collections::Generic::List_1<::miHoYo::HYG::DOAnimation::DOActionTimelineIndex*>* AADE12DD3D9DA5BA(::System::String* A4976DFCF4542F84)
	{
		return ((::System::Collections::Generic::List_1<::miHoYo::HYG::DOAnimation::DOActionTimelineIndex*>*(*)(::System::String*))((::PBYTE)hIl2Cpp + BCF466EC8FD14AEA_AADE12DD3D9DA5BA_OFFSET))(A4976DFCF4542F84);
	}

	static ::System::Collections::Generic::Dictionary_2<::System::UInt32, ::miHoYo::HYG::GameplayTags::TagExtraDataBase*>* B72C539F51C2AE87(::System::String* A4976DFCF4542F84)
	{
		return ((::System::Collections::Generic::Dictionary_2<::System::UInt32, ::miHoYo::HYG::GameplayTags::TagExtraDataBase*>*(*)(::System::String*))((::PBYTE)hIl2Cpp + BCF466EC8FD14AEA_B72C539F51C2AE87_OFFSET))(A4976DFCF4542F84);
	}

	static ::miHoYo::HYG::AI::UtilityAIConfig* BD8A89AE4A190874(::System::String* B32B9BE648FF57E4)
	{
		return ((::miHoYo::HYG::AI::UtilityAIConfig*(*)(::System::String*))((::PBYTE)hIl2Cpp + BCF466EC8FD14AEA_BD8A89AE4A190874_OFFSET))(B32B9BE648FF57E4);
	}

	static ::System::Collections::Generic::Dictionary_2<::System::UInt32, ::miHoYo::HYG::AI::NpcAffairConfig*>* F5FAA2B160596B2B(::System::String* A4976DFCF4542F84)
	{
		return ((::System::Collections::Generic::Dictionary_2<::System::UInt32, ::miHoYo::HYG::AI::NpcAffairConfig*>*(*)(::System::String*))((::PBYTE)hIl2Cpp + BCF466EC8FD14AEA_F5FAA2B160596B2B_OFFSET))(A4976DFCF4542F84);
	}

	static ::miHoYo::HYG::GameplayTags::PureTagStructure* F71FD7A9E8AC9F14(::System::String* A4976DFCF4542F84)
	{
		return ((::miHoYo::HYG::GameplayTags::PureTagStructure*(*)(::System::String*))((::PBYTE)hIl2Cpp + BCF466EC8FD14AEA_F71FD7A9E8AC9F14_OFFSET))(A4976DFCF4542F84);
	}

	static ::System::Boolean F1ED3FBD602FBBB5(::System::String* FDA7FFE350B67959, ::System::String* EF1639EA560B27EE)
	{
		return ((::System::Boolean(*)(::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + BCF466EC8FD14AEA_F1ED3FBD602FBBB5_OFFSET))(FDA7FFE350B67959, EF1639EA560B27EE);
	}

	static ::Il2CppArray<::System::Byte>* E9CDFD64E1AEB553_1(::System::String* A4976DFCF4542F84)
	{
		return ((::Il2CppArray<::System::Byte>*(*)(::System::String*))((::PBYTE)hIl2Cpp + BCF466EC8FD14AEA_E9CDFD64E1AEB553_1_OFFSET))(A4976DFCF4542F84);
	}

	static ::miHoYo::HYG::NPCJsonCfg* BFE827AEA5CEB6C2(::System::String* A4976DFCF4542F84)
	{
		return ((::miHoYo::HYG::NPCJsonCfg*(*)(::System::String*))((::PBYTE)hIl2Cpp + BCF466EC8FD14AEA_BFE827AEA5CEB6C2_OFFSET))(A4976DFCF4542F84);
	}

	static ::HYGProtoTool::EntityConfigs* E7429D352CE26696(::System::String* A4976DFCF4542F84)
	{
		return ((::HYGProtoTool::EntityConfigs*(*)(::System::String*))((::PBYTE)hIl2Cpp + BCF466EC8FD14AEA_E7429D352CE26696_OFFSET))(A4976DFCF4542F84);
	}

	static ::System::String* E85F17854CBAA474(::System::String* A4976DFCF4542F84)
	{
		return ((::System::String*(*)(::System::String*))((::PBYTE)hIl2Cpp + BCF466EC8FD14AEA_E85F17854CBAA474_OFFSET))(A4976DFCF4542F84);
	}

	static ::System::Collections::Generic::Dictionary_2<::System::UInt64, ::System::Collections::Generic::Dictionary_2<::System::UInt64, ::System::Object*>*>* F52CB296A0AD539E(::System::String* A4976DFCF4542F84)
	{
		return ((::System::Collections::Generic::Dictionary_2<::System::UInt64, ::System::Collections::Generic::Dictionary_2<::System::UInt64, ::System::Object*>*>*(*)(::System::String*))((::PBYTE)hIl2Cpp + BCF466EC8FD14AEA_F52CB296A0AD539E_OFFSET))(A4976DFCF4542F84);
	}

	static ::miHoYo::HYG::SceneAnchorFileData* A4E326EF12C67440(::System::String* A4976DFCF4542F84)
	{
		return ((::miHoYo::HYG::SceneAnchorFileData*(*)(::System::String*))((::PBYTE)hIl2Cpp + BCF466EC8FD14AEA_A4E326EF12C67440_OFFSET))(A4976DFCF4542F84);
	}

	static ::System::ReadOnlySpan_1<::System::Char> EA2BAB222B8C825C(::System::String* A4976DFCF4542F84, ::System::String* B528C9EBBADD7631, ::System::Boolean AB72FC9B5EC2EE88)
	{
		return ((::System::ReadOnlySpan_1<::System::Char>(*)(::System::String*, ::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + BCF466EC8FD14AEA_EA2BAB222B8C825C_OFFSET))(A4976DFCF4542F84, B528C9EBBADD7631, AB72FC9B5EC2EE88);
	}

	static ::System::Object* BF6AFCFB7F99ED55(::System::String* A4976DFCF4542F84, ::System::Type* F001312809ED3B48)
	{
		return ((::System::Object*(*)(::System::String*, ::System::Type*))((::PBYTE)hIl2Cpp + BCF466EC8FD14AEA_BF6AFCFB7F99ED55_OFFSET))(A4976DFCF4542F84, F001312809ED3B48);
	}

	static ::miHoYo::HYG::Entities::FishCfg* F6CDB8552BBB7666(::System::String* A4976DFCF4542F84)
	{
		return ((::miHoYo::HYG::Entities::FishCfg*(*)(::System::String*))((::PBYTE)hIl2Cpp + BCF466EC8FD14AEA_F6CDB8552BBB7666_OFFSET))(A4976DFCF4542F84);
	}

	static ::BChapterCfg* BDE20C5059FD554F(::System::String* A4976DFCF4542F84)
	{
		return ((::BChapterCfg*(*)(::System::String*))((::PBYTE)hIl2Cpp + BCF466EC8FD14AEA_BDE20C5059FD554F_OFFSET))(A4976DFCF4542F84);
	}

	static ::System::String* A5B4F690A22C39F6(::System::Type* FEB5341D9BC80C9D)
	{
		return ((::System::String*(*)(::System::Type*))((::PBYTE)hIl2Cpp + BCF466EC8FD14AEA_A5B4F690A22C39F6_OFFSET))(FEB5341D9BC80C9D);
	}

	static ::System::String* EC74C0FCA402BAC2(::System::String* A4976DFCF4542F84)
	{
		return ((::System::String*(*)(::System::String*))((::PBYTE)hIl2Cpp + BCF466EC8FD14AEA_EC74C0FCA402BAC2_OFFSET))(A4976DFCF4542F84);
	}

	static ::miHoYo::HYG::QueryConfig* FF4584F8B54CDF62(::System::String* A4976DFCF4542F84)
	{
		return ((::miHoYo::HYG::QueryConfig*(*)(::System::String*))((::PBYTE)hIl2Cpp + BCF466EC8FD14AEA_FF4584F8B54CDF62_OFFSET))(A4976DFCF4542F84);
	}

	static ::System::ReadOnlySpan_1<::System::Char> B617ACC620E535F5(::System::String* A4976DFCF4542F84)
	{
		return ((::System::ReadOnlySpan_1<::System::Char>(*)(::System::String*))((::PBYTE)hIl2Cpp + BCF466EC8FD14AEA_B617ACC620E535F5_OFFSET))(A4976DFCF4542F84);
	}

	static ::miHoYo::HYG::Dyeing::FurnitureAssetData* A868302C309D61EE(::System::String* A4976DFCF4542F84)
	{
		return ((::miHoYo::HYG::Dyeing::FurnitureAssetData*(*)(::System::String*))((::PBYTE)hIl2Cpp + BCF466EC8FD14AEA_A868302C309D61EE_OFFSET))(A4976DFCF4542F84);
	}

	static ::System::String* A0A08D73B199F72A(::System::String* FF01D337E02CCFB1)
	{
		return ((::System::String*(*)(::System::String*))((::PBYTE)hIl2Cpp + BCF466EC8FD14AEA_A0A08D73B199F72A_OFFSET))(FF01D337E02CCFB1);
	}

	static ::Il2CppArray<::System::Byte>* BCD160BF0D281E88(::System::String* FDA7FFE350B67959, ::System::String* EF1639EA560B27EE)
	{
		return ((::Il2CppArray<::System::Byte>*(*)(::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + BCF466EC8FD14AEA_BCD160BF0D281E88_OFFSET))(FDA7FFE350B67959, EF1639EA560B27EE);
	}
};
