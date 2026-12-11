#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/A871C3DEFE13DBA4.h"
#include "unitysdk/E87DCECBDDE85349.h"
#include "unitysdk/UnityEngine/Vector2Int.h"
#include "unitysdk/miHoYo/HYG/Entities/GameplayEvents/GameplayEventData.h"
#include "unitysdk/miHoYo/HYG/Entities/EdgeDirection.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"
#include "unitysdk/miHoYo/HYG/GameSceneBehavior.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/PlaneIdentifier.h"

class ABFC405217AFAFA6;
class AC5CB90CA159D1A5_B67172528A5B9A4F;
namespace System { class Object; }
namespace System { class String; }
namespace System { template <typename T1, typename T2> class Action_2; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IComparer_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Transform; }
namespace miHoYo::HYG::Entities { class EntityManager; }

#define AC5CB90CA159D1A5_A110B1510BEA326E_OFFSET UNITYSDK_OFFSET(0xBB91CC0)
#define AC5CB90CA159D1A5_A2DF66E8C6C7E1A2_OFFSET UNITYSDK_OFFSET(0xBB91E30)
#define AC5CB90CA159D1A5_A3836B27B969B486_OFFSET UNITYSDK_OFFSET(0xBB94C10)
#define AC5CB90CA159D1A5_A3F35CD680AFA1DC_OFFSET UNITYSDK_OFFSET(0xBB91EF0)
#define AC5CB90CA159D1A5_A546B160D1984A49_OFFSET UNITYSDK_OFFSET(0xBB97A90)
#define AC5CB90CA159D1A5_A616F4458901C4E4_OFFSET UNITYSDK_OFFSET(0xBB9A510)
#define AC5CB90CA159D1A5_A64BC972554A93D5_OFFSET UNITYSDK_OFFSET(0xBB90CE0)
#define AC5CB90CA159D1A5_A7A3E76DE72F12AF_OFFSET UNITYSDK_OFFSET(0xBB91900)
#define AC5CB90CA159D1A5_A80EDA439EDAC4F2_OFFSET UNITYSDK_OFFSET(0xBB97370)
#define AC5CB90CA159D1A5_A87B4B80A4DD637E_OFFSET UNITYSDK_OFFSET(0xBB9A670)
#define AC5CB90CA159D1A5_A8E2121C1938190C_OFFSET UNITYSDK_OFFSET(0xBB95090)
#define AC5CB90CA159D1A5_A9D182CFC61575F9_OFFSET UNITYSDK_OFFSET(0xBB96AF0)
#define AC5CB90CA159D1A5_AB2D224DE13737A0_OFFSET UNITYSDK_OFFSET(0xBB96DB0)
#define AC5CB90CA159D1A5_AC8449F32263F829_OFFSET UNITYSDK_OFFSET(0xBB94AE0)
#define AC5CB90CA159D1A5_AD2062E96EC45AA0_OFFSET UNITYSDK_OFFSET(0xBB94510)
#define AC5CB90CA159D1A5_AE63C61C1C069EE7_OFFSET UNITYSDK_OFFSET(0xBB96C50)
#define AC5CB90CA159D1A5_B097149BB8356A00_OFFSET UNITYSDK_OFFSET(0xBB9A200)
#define AC5CB90CA159D1A5_B377FD4D69DA81DA_OFFSET UNITYSDK_OFFSET(0xBB93EE0)
#define AC5CB90CA159D1A5_B3C6ED02D961AC0F_OFFSET UNITYSDK_OFFSET(0xBB979E0)
#define AC5CB90CA159D1A5_B503C2FD4B0F0B26_OFFSET UNITYSDK_OFFSET(0xBB92980)
#define AC5CB90CA159D1A5_B56910E378832E58_OFFSET UNITYSDK_OFFSET(0xBB925C0)
#define AC5CB90CA159D1A5_B64997AABE77BD79_OFFSET UNITYSDK_OFFSET(0xBB99690)
#define AC5CB90CA159D1A5_B7536E1F8DFB5973_OFFSET UNITYSDK_OFFSET(0xBB934B0)
#define AC5CB90CA159D1A5_B9DA299D68AED62C_OFFSET UNITYSDK_OFFSET(0xBB9B500)
#define AC5CB90CA159D1A5_BA65B1D1D8B7F13C_OFFSET UNITYSDK_OFFSET(0xBB95950)
#define AC5CB90CA159D1A5_BABE52B852E6C87E_OFFSET UNITYSDK_OFFSET(0xBB936E0)
#define AC5CB90CA159D1A5_BBC1FB1455FAE8B7_OFFSET UNITYSDK_OFFSET(0xBB989F0)
#define AC5CB90CA159D1A5_BC2B21CAA4A584EE_OFFSET UNITYSDK_OFFSET(0xBB94D50)
#define AC5CB90CA159D1A5_BCC3FF4FB5F14835_OFFSET UNITYSDK_OFFSET(0xBB97870)
#define AC5CB90CA159D1A5_E064D4A17359CE0F_OFFSET UNITYSDK_OFFSET(0xBB956D0)
#define AC5CB90CA159D1A5_E29FB2254A43D34A_OFFSET UNITYSDK_OFFSET(0xBB97DF0)
#define AC5CB90CA159D1A5_E2AFD42A7A5E33D1_OFFSET UNITYSDK_OFFSET(0xBB92A40)
#define AC5CB90CA159D1A5_E7D2D158A609E7DC_OFFSET UNITYSDK_OFFSET(0xBB939B0)
#define AC5CB90CA159D1A5_E7D6692155DE0E85_OFFSET UNITYSDK_OFFSET(0xBB99D50)
#define AC5CB90CA159D1A5_E840BCC4F5B771CE_OFFSET UNITYSDK_OFFSET(0xBB90CD0)
#define AC5CB90CA159D1A5_E8445A505DC551FB_OFFSET UNITYSDK_OFFSET(0xBB96890)
#define AC5CB90CA159D1A5_E873B00153BBB261_OFFSET UNITYSDK_OFFSET(0xBB940C0)
#define AC5CB90CA159D1A5_EB38E76BCA9FD9BD_OFFSET UNITYSDK_OFFSET(0xBB98320)
#define AC5CB90CA159D1A5_EBB7AE5D726E02E0_OFFSET UNITYSDK_OFFSET(0xBB98410)
#define AC5CB90CA159D1A5_ED0EEACDCE428BAE_OFFSET UNITYSDK_OFFSET(0xBB9AA40)
#define AC5CB90CA159D1A5_ED513801B00773A7_OFFSET UNITYSDK_OFFSET(0xBB93B80)
#define AC5CB90CA159D1A5_ED770A6069F0A0B5_OFFSET UNITYSDK_OFFSET(0xBB92820)
#define AC5CB90CA159D1A5_EE43136214A4A96B_OFFSET UNITYSDK_OFFSET(0xBB9AA30)
#define AC5CB90CA159D1A5_EEA235B4A702C5F6_OFFSET UNITYSDK_OFFSET(0xBB92EA0)
#define AC5CB90CA159D1A5_EEA53E9419446795_OFFSET UNITYSDK_OFFSET(0xBB91A30)
#define AC5CB90CA159D1A5_EF9AF1B96AE0BD17_OFFSET UNITYSDK_OFFSET(0xBB99740)
#define AC5CB90CA159D1A5_EFA946CF0A392E67_OFFSET UNITYSDK_OFFSET(0xBB93A80)
#define AC5CB90CA159D1A5_F0E5EC324C5583D4_OFFSET UNITYSDK_OFFSET(0xBB99B00)
#define AC5CB90CA159D1A5_F0F87D6872F231F8_OFFSET UNITYSDK_OFFSET(0xBB9B8E0)
#define AC5CB90CA159D1A5_F13C1C0BB1C94498_OFFSET UNITYSDK_OFFSET(0xBB95A90)
#define AC5CB90CA159D1A5_F1800DEF8104F988_OFFSET UNITYSDK_OFFSET(0xBB9B8D0)
#define AC5CB90CA159D1A5_F26A9378181A5B42_OFFSET UNITYSDK_OFFSET(0xBB91F90)
#define AC5CB90CA159D1A5_F3EF2192A231CF03_OFFSET UNITYSDK_OFFSET(0xBB94820)
#define AC5CB90CA159D1A5_F438C76ACCDA5D4B_OFFSET UNITYSDK_OFFSET(0xBB96950)
#define AC5CB90CA159D1A5_F50EDD9632C8A4FA_OFFSET UNITYSDK_OFFSET(0xBB9AE90)
#define AC5CB90CA159D1A5_F5F23C44F56CF650_OFFSET UNITYSDK_OFFSET(0xBB92680)
#define AC5CB90CA159D1A5_F77FAD07898AC654_OFFSET UNITYSDK_OFFSET(0xBB96D10)
#define AC5CB90CA159D1A5_F8DA08FED50D8483_OFFSET UNITYSDK_OFFSET(0xBB9A830)
#define AC5CB90CA159D1A5_F906439821350802_OFFSET UNITYSDK_OFFSET(0xBB97080)
#define AC5CB90CA159D1A5_F9B43FB12BDA33F7_OFFSET UNITYSDK_OFFSET(0xBB93180)
#define AC5CB90CA159D1A5_FAF35D4163705026_OFFSET UNITYSDK_OFFSET(0xBB97450)
#define AC5CB90CA159D1A5_FC5DDC239C62D69B_OFFSET UNITYSDK_OFFSET(0xBB950A0)
#define AC5CB90CA159D1A5_FC6BE2E1F11FF06D_OFFSET UNITYSDK_OFFSET(0xBB961E0)
#define AC5CB90CA159D1A5_FC80F1985E2D5480_OFFSET UNITYSDK_OFFSET(0xBB96770)
#define AC5CB90CA159D1A5_FCF358B3C0428DDB_OFFSET UNITYSDK_OFFSET(0xBB98590)
#define AC5CB90CA159D1A5__CCTOR_OFFSET UNITYSDK_OFFSET(0xBB9AF40)
#define AC5CB90CA159D1A5__CTOR_OFFSET UNITYSDK_OFFSET(0xBB9B1E0)

inline static constexpr unsigned int AC5CB90CA159D1A5_TypeDefinitionIndex = 10150;

class AC5CB90CA159D1A5 : public ::miHoYo::HYG::GameSceneBehavior
{
public:
	static ::Il2CppArray<::miHoYo::HYG::Entities::EdgeDirection>** StaticGet_BB73E02693FD4A5C()
	{
		return (::Il2CppArray<::miHoYo::HYG::Entities::EdgeDirection>**)Il2CppClass::FromTypeDefinitionIndex(AC5CB90CA159D1A5_TypeDefinitionIndex)->GetStaticField(0xD018, 2);
	}
	static ::Il2CppArray<::System::String*>** StaticGet_EB26B66DA6A0E967()
	{
		return (::Il2CppArray<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(AC5CB90CA159D1A5_TypeDefinitionIndex)->GetStaticField(0xD020, 2);
	}
	static ::Il2CppArray<::UnityEngine::Vector2Int>** StaticGet_B78A326B69CBBF3C()
	{
		return (::Il2CppArray<::UnityEngine::Vector2Int>**)Il2CppClass::FromTypeDefinitionIndex(AC5CB90CA159D1A5_TypeDefinitionIndex)->GetStaticField(0xD028, 2);
	}
	static ::System::Collections::Generic::IComparer_1<::miHoYo::HYG::Entities::Entity>** StaticGet_A0EFF16AF5E519E3()
	{
		return (::System::Collections::Generic::IComparer_1<::miHoYo::HYG::Entities::Entity>**)Il2CppClass::FromTypeDefinitionIndex(AC5CB90CA159D1A5_TypeDefinitionIndex)->GetStaticField(0xD030, 2);
	}
	static ::Il2CppArray<::UnityEngine::Vector2Int>** StaticGet_A839580DBC39ECF1()
	{
		return (::Il2CppArray<::UnityEngine::Vector2Int>**)Il2CppClass::FromTypeDefinitionIndex(AC5CB90CA159D1A5_TypeDefinitionIndex)->GetStaticField(0xD038, 2);
	}
	// static const ::System::UInt32 B69D28AABBD06C14 = 0x7BA; // 0x0
	// static const ::System::Single E3ACD25AF3189010; // 0x0
	// static const ::System::String* A696DEB549222A09; // 0x0
	// static const ::System::Single F27C0B52ED5BF484; // 0x0
	// static const ::System::Single A76F4246DD9F08FD; // 0x0
	::Il2CppArray<::UnityEngine::Transform*>* FB5DF2079655F61C; // 0x20
	::System::Collections::Generic::Dictionary_2<::miHoYo::HYG::Entities::Entity, ::System::Single>* E97F7B89FD371F3D; // 0x28
	::System::Action_2<::miHoYo::HYG::GameplayTags::GameplayTag, ::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData>* E6484A694076439C; // 0x30
	::System::Collections::Generic::HashSet_1<::UnityEngine::Vector2Int>* A609A510F4DBB335; // 0x38
	::Il2CppArray<::A871C3DEFE13DBA4>* FD0080C5C1A981FC; // 0x40
	::System::Collections::Generic::Dictionary_2<::miHoYo::HYG::Entities::Entity, ::miHoYo::HYG::Entities::Entity>* EF4BD9B0543AE5BF; // 0x48
	::System::Collections::Generic::List_1<::E87DCECBDDE85349>* BB319CEE2BA7B0A0; // 0x50
	::System::Collections::Generic::HashSet_1<::UnityEngine::Vector2Int>* E38330A8BA820E36; // 0x58
	::System::Collections::Generic::HashSet_1<::miHoYo::HYG::Entities::Entity>* A66B69323482C59B; // 0x60
	::System::Collections::Generic::Dictionary_2<::miHoYo::HYG::Entities::Entity, ::System::Object*>* E34322A8C211061C; // 0x68
	::ABFC405217AFAFA6* F76B9BE61B9628DD; // 0x70
	::System::Collections::Generic::HashSet_1<::miHoYo::HYG::Entities::Entity>* BDEFE24539FF38B6; // 0x78
	::System::Collections::Generic::Dictionary_2<::miHoYo::HYG::Entities::Entity, ::System::Collections::Generic::HashSet_1<::miHoYo::HYG::Entities::Entity>*>* BCD5D8AC261FAF22; // 0x80
	::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::Entity>* EE03EC4E07DD15ED; // 0x88
	::Il2CppArray<::System::UInt32>* F2992F2CC4E1CE42; // 0x90
	::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::Entity>* B882A9350C79D34E; // 0x98
	::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::Entity>* A7688F182B6C50FC; // 0xA0
	::System::Collections::Generic::List_1<::UnityEngine::Vector2Int>* E38B64A154534DB0; // 0xA8
	::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::Entity>* FF69C49FDA39A88C; // 0xB0
	::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::Entity>* A94784EEA4A9948C; // 0xB8
	::System::Single B8F1AA099A6368CD; // 0xC0
	::System::Boolean F42F03F64888A96D; // 0xC4
	::System::Boolean FB9AAF64F86DE5AC; // 0xC5
	::System::Boolean FF553C6C2FFBC451; // 0xC6
	::System::Boolean FC8CAB86A75075EE; // 0xC7
	::System::Int32 AAF2A8A41931767E; // 0xC8
	::System::Boolean FC28F1274CD39135; // 0xCC
	::System::Boolean EB7D8AA908108228; // 0xCD

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AC5CB90CA159D1A5__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AC5CB90CA159D1A5__CTOR_OFFSET))(this);
	}

	::System::Void E840BCC4F5B771CE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AC5CB90CA159D1A5_E840BCC4F5B771CE_OFFSET))(this);
	}

	::System::Void A64BC972554A93D5(::System::Collections::Generic::HashSet_1<::UnityEngine::Vector2Int>* E8B66F5C1BEB1AAD, ::System::Collections::Generic::HashSet_1<::miHoYo::HYG::Entities::Entity>* E975B45BA139B66C, ::miHoYo::HYG::PlaneIdentifier FAE50FC0948879F7)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::HashSet_1<::UnityEngine::Vector2Int>*, ::System::Collections::Generic::HashSet_1<::miHoYo::HYG::Entities::Entity>*, ::miHoYo::HYG::PlaneIdentifier))((::PBYTE)hIl2Cpp + AC5CB90CA159D1A5_A64BC972554A93D5_OFFSET))(this, E8B66F5C1BEB1AAD, E975B45BA139B66C, FAE50FC0948879F7);
	}

	::System::Void EEA53E9419446795()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AC5CB90CA159D1A5_EEA53E9419446795_OFFSET))(this);
	}

	::System::UInt64 A2DF66E8C6C7E1A2(::miHoYo::HYG::Entities::Entity EE32B1CCBFAD5A5B)
	{
		return ((::System::UInt64(*)(::PVOID, ::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + AC5CB90CA159D1A5_A2DF66E8C6C7E1A2_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::System::Void A3F35CD680AFA1DC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AC5CB90CA159D1A5_A3F35CD680AFA1DC_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::System::UInt64>* F26A9378181A5B42(::System::UInt64 F7D64CD2FDB85810)
	{
		return ((::System::Collections::Generic::List_1<::System::UInt64>*(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + AC5CB90CA159D1A5_F26A9378181A5B42_OFFSET))(this, F7D64CD2FDB85810);
	}

	::System::Boolean ED770A6069F0A0B5(::miHoYo::HYG::Entities::Entity EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + AC5CB90CA159D1A5_ED770A6069F0A0B5_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::System::Void B503C2FD4B0F0B26()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AC5CB90CA159D1A5_B503C2FD4B0F0B26_OFFSET))(this);
	}

	::System::UInt64 E2AFD42A7A5E33D1(::System::UInt64 AB79F452FE72E25B)
	{
		return ((::System::UInt64(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + AC5CB90CA159D1A5_E2AFD42A7A5E33D1_OFFSET))(this, AB79F452FE72E25B);
	}

	::UnityEngine::Transform* EEA235B4A702C5F6(::System::Int32 ECFE24CADED83109, ::UnityEngine::Vector3 E371C1BEA955179D)
	{
		return ((::UnityEngine::Transform*(*)(::PVOID, ::System::Int32, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + AC5CB90CA159D1A5_EEA235B4A702C5F6_OFFSET))(this, ECFE24CADED83109, E371C1BEA955179D);
	}

	::System::Void F9B43FB12BDA33F7()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AC5CB90CA159D1A5_F9B43FB12BDA33F7_OFFSET))(this);
	}

	::System::Void B7536E1F8DFB5973()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AC5CB90CA159D1A5_B7536E1F8DFB5973_OFFSET))(this);
	}

	::System::Boolean E7D2D158A609E7DC()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AC5CB90CA159D1A5_E7D2D158A609E7DC_OFFSET))(this);
	}

	::System::Void EFA946CF0A392E67()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AC5CB90CA159D1A5_EFA946CF0A392E67_OFFSET))(this);
	}

	::System::Collections::Generic::HashSet_1<::miHoYo::HYG::Entities::Entity>* B377FD4D69DA81DA()
	{
		return ((::System::Collections::Generic::HashSet_1<::miHoYo::HYG::Entities::Entity>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AC5CB90CA159D1A5_B377FD4D69DA81DA_OFFSET))(this);
	}

	::System::Void E873B00153BBB261()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AC5CB90CA159D1A5_E873B00153BBB261_OFFSET))(this);
	}

	::System::Void AD2062E96EC45AA0()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AC5CB90CA159D1A5_AD2062E96EC45AA0_OFFSET))(this);
	}

	::System::Boolean E064D4A17359CE0F(::System::Collections::Generic::HashSet_1<::miHoYo::HYG::Entities::Entity>* E975B45BA139B66C, ::miHoYo::HYG::PlaneIdentifier& FAE50FC0948879F7)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Collections::Generic::HashSet_1<::miHoYo::HYG::Entities::Entity>*, ::miHoYo::HYG::PlaneIdentifier&))((::PBYTE)hIl2Cpp + AC5CB90CA159D1A5_E064D4A17359CE0F_OFFSET))(this, E975B45BA139B66C, FAE50FC0948879F7);
	}

	::System::Void F3EF2192A231CF03()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AC5CB90CA159D1A5_F3EF2192A231CF03_OFFSET))(this);
	}

	::System::Void BA65B1D1D8B7F13C()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AC5CB90CA159D1A5_BA65B1D1D8B7F13C_OFFSET))(this);
	}

	::System::Boolean F13C1C0BB1C94498(::miHoYo::HYG::Entities::Entity F26A2B93950A355B, ::AC5CB90CA159D1A5_B67172528A5B9A4F* B7ED1253A8360C92)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::Entity, ::AC5CB90CA159D1A5_B67172528A5B9A4F*))((::PBYTE)hIl2Cpp + AC5CB90CA159D1A5_F13C1C0BB1C94498_OFFSET))(this, F26A2B93950A355B, B7ED1253A8360C92);
	}

	::System::Void E8445A505DC551FB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AC5CB90CA159D1A5_E8445A505DC551FB_OFFSET))(this);
	}

	::System::Collections::Generic::HashSet_1<::miHoYo::HYG::Entities::Entity>* F5F23C44F56CF650(::miHoYo::HYG::Entities::Entity F26A2B93950A355B)
	{
		return ((::System::Collections::Generic::HashSet_1<::miHoYo::HYG::Entities::Entity>*(*)(::PVOID, ::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + AC5CB90CA159D1A5_F5F23C44F56CF650_OFFSET))(this, F26A2B93950A355B);
	}

	::System::Void F438C76ACCDA5D4B(::miHoYo::HYG::Entities::Entity F26A2B93950A355B)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + AC5CB90CA159D1A5_F438C76ACCDA5D4B_OFFSET))(this, F26A2B93950A355B);
	}

	::System::Void A9D182CFC61575F9()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AC5CB90CA159D1A5_A9D182CFC61575F9_OFFSET))(this);
	}

	::System::Void F77FAD07898AC654()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AC5CB90CA159D1A5_F77FAD07898AC654_OFFSET))(this);
	}

	::System::Void F906439821350802()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AC5CB90CA159D1A5_F906439821350802_OFFSET))(this);
	}

	::System::Boolean A80EDA439EDAC4F2(::miHoYo::HYG::Entities::Entity EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + AC5CB90CA159D1A5_A80EDA439EDAC4F2_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::System::Void FAF35D4163705026(::miHoYo::HYG::Entities::Entity F26A2B93950A355B, ::System::Single AFD5C6E23FE127FA)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::Entity, ::System::Single))((::PBYTE)hIl2Cpp + AC5CB90CA159D1A5_FAF35D4163705026_OFFSET))(this, F26A2B93950A355B, AFD5C6E23FE127FA);
	}

	::System::Void B3C6ED02D961AC0F()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AC5CB90CA159D1A5_B3C6ED02D961AC0F_OFFSET))(this);
	}

	::System::Int32 A8E2121C1938190C()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AC5CB90CA159D1A5_A8E2121C1938190C_OFFSET))(this);
	}

	::System::Void E29FB2254A43D34A(::miHoYo::HYG::Entities::Entity F26A2B93950A355B, ::System::Single AFD5C6E23FE127FA)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::Entity, ::System::Single))((::PBYTE)hIl2Cpp + AC5CB90CA159D1A5_E29FB2254A43D34A_OFFSET))(this, F26A2B93950A355B, AFD5C6E23FE127FA);
	}

	::System::Void AE63C61C1C069EE7()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AC5CB90CA159D1A5_AE63C61C1C069EE7_OFFSET))(this);
	}

	::System::Boolean EBB7AE5D726E02E0(::System::UInt64 FACD45542242DFC4)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + AC5CB90CA159D1A5_EBB7AE5D726E02E0_OFFSET))(this, FACD45542242DFC4);
	}

	::System::Void FCF358B3C0428DDB(::System::UInt64 A64884E78DC7E6A7)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + AC5CB90CA159D1A5_FCF358B3C0428DDB_OFFSET))(this, A64884E78DC7E6A7);
	}

	::System::Void ED513801B00773A7(::miHoYo::HYG::Entities::EntityManager* E2A68BFF96216418)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::EntityManager*))((::PBYTE)hIl2Cpp + AC5CB90CA159D1A5_ED513801B00773A7_OFFSET))(this, E2A68BFF96216418);
	}

	::System::Void BBC1FB1455FAE8B7()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AC5CB90CA159D1A5_BBC1FB1455FAE8B7_OFFSET))(this);
	}

	::System::Void B64997AABE77BD79(::System::Object* FFBE49A82BA1ACC4)
	{
		return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + AC5CB90CA159D1A5_B64997AABE77BD79_OFFSET))(this, FFBE49A82BA1ACC4);
	}

	::System::Void EF9AF1B96AE0BD17(::miHoYo::HYG::GameplayTags::GameplayTag AF861BD530DB4C30, ::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData AB86B43DFE29D347)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag, ::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData))((::PBYTE)hIl2Cpp + AC5CB90CA159D1A5_EF9AF1B96AE0BD17_OFFSET))(this, AF861BD530DB4C30, AB86B43DFE29D347);
	}

	::System::Boolean A3836B27B969B486(::miHoYo::HYG::Entities::Entity F26A2B93950A355B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + AC5CB90CA159D1A5_A3836B27B969B486_OFFSET))(this, F26A2B93950A355B);
	}

	::System::Void FC5DDC239C62D69B()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AC5CB90CA159D1A5_FC5DDC239C62D69B_OFFSET))(this);
	}

	::System::Void BCC3FF4FB5F14835(::AC5CB90CA159D1A5_B67172528A5B9A4F* B7ED1253A8360C92)
	{
		return ((::System::Void(*)(::PVOID, ::AC5CB90CA159D1A5_B67172528A5B9A4F*))((::PBYTE)hIl2Cpp + AC5CB90CA159D1A5_BCC3FF4FB5F14835_OFFSET))(this, B7ED1253A8360C92);
	}

	::System::Boolean EB38E76BCA9FD9BD()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AC5CB90CA159D1A5_EB38E76BCA9FD9BD_OFFSET))(this);
	}

	::System::Void A110B1510BEA326E(::AC5CB90CA159D1A5_B67172528A5B9A4F* B7ED1253A8360C92)
	{
		return ((::System::Void(*)(::PVOID, ::AC5CB90CA159D1A5_B67172528A5B9A4F*))((::PBYTE)hIl2Cpp + AC5CB90CA159D1A5_A110B1510BEA326E_OFFSET))(this, B7ED1253A8360C92);
	}

	::System::Void A546B160D1984A49()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AC5CB90CA159D1A5_A546B160D1984A49_OFFSET))(this);
	}

	::System::Void F0E5EC324C5583D4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AC5CB90CA159D1A5_F0E5EC324C5583D4_OFFSET))(this);
	}

	::System::Void B56910E378832E58()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AC5CB90CA159D1A5_B56910E378832E58_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::System::UInt64>* E7D6692155DE0E85()
	{
		return ((::System::Collections::Generic::List_1<::System::UInt64>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AC5CB90CA159D1A5_E7D6692155DE0E85_OFFSET))(this);
	}

	::System::Void BABE52B852E6C87E()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AC5CB90CA159D1A5_BABE52B852E6C87E_OFFSET))(this);
	}

	::System::Void B097149BB8356A00(::System::UInt64 F1055CD67CF63EC3, ::System::Collections::Generic::HashSet_1<::miHoYo::HYG::Entities::Entity>* A729875DF9D84702)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt64, ::System::Collections::Generic::HashSet_1<::miHoYo::HYG::Entities::Entity>*))((::PBYTE)hIl2Cpp + AC5CB90CA159D1A5_B097149BB8356A00_OFFSET))(this, F1055CD67CF63EC3, A729875DF9D84702);
	}

	::System::Void BC2B21CAA4A584EE(::miHoYo::HYG::Entities::Entity F26A2B93950A355B)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + AC5CB90CA159D1A5_BC2B21CAA4A584EE_OFFSET))(this, F26A2B93950A355B);
	}

	::System::Void FC6BE2E1F11FF06D(::System::Collections::Generic::HashSet_1<::miHoYo::HYG::Entities::Entity>* E975B45BA139B66C, ::miHoYo::HYG::PlaneIdentifier FAE50FC0948879F7)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::HashSet_1<::miHoYo::HYG::Entities::Entity>*, ::miHoYo::HYG::PlaneIdentifier))((::PBYTE)hIl2Cpp + AC5CB90CA159D1A5_FC6BE2E1F11FF06D_OFFSET))(this, E975B45BA139B66C, FAE50FC0948879F7);
	}

	::System::Void A616F4458901C4E4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AC5CB90CA159D1A5_A616F4458901C4E4_OFFSET))(this);
	}

	::UnityEngine::Vector3 FC80F1985E2D5480(::UnityEngine::Vector2Int E4A904CDCB3B28C7, ::miHoYo::HYG::PlaneIdentifier FAE50FC0948879F7)
	{
		return ((::UnityEngine::Vector3(*)(::PVOID, ::UnityEngine::Vector2Int, ::miHoYo::HYG::PlaneIdentifier))((::PBYTE)hIl2Cpp + AC5CB90CA159D1A5_FC80F1985E2D5480_OFFSET))(this, E4A904CDCB3B28C7, FAE50FC0948879F7);
	}

	::System::Collections::Generic::HashSet_1<::miHoYo::HYG::Entities::Entity>* A87B4B80A4DD637E()
	{
		return ((::System::Collections::Generic::HashSet_1<::miHoYo::HYG::Entities::Entity>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AC5CB90CA159D1A5_A87B4B80A4DD637E_OFFSET))(this);
	}

	::System::Void F8DA08FED50D8483(::miHoYo::HYG::Entities::Entity EE32B1CCBFAD5A5B)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + AC5CB90CA159D1A5_F8DA08FED50D8483_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::System::Void AB2D224DE13737A0()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AC5CB90CA159D1A5_AB2D224DE13737A0_OFFSET))(this);
	}

	::System::Void EE43136214A4A96B()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AC5CB90CA159D1A5_EE43136214A4A96B_OFFSET))(this);
	}

	::System::Void ED0EEACDCE428BAE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AC5CB90CA159D1A5_ED0EEACDCE428BAE_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::Entity>* AC8449F32263F829()
	{
		return ((::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::Entity>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AC5CB90CA159D1A5_AC8449F32263F829_OFFSET))(this);
	}

	::System::Void F50EDD9632C8A4FA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AC5CB90CA159D1A5_F50EDD9632C8A4FA_OFFSET))(this);
	}

	::System::Void B9DA299D68AED62C(::System::Int32 A49D34EC4D431153, ::System::Boolean BD407062A0AE7759, ::System::UInt32 E60C781D5FF2FD9B, ::UnityEngine::GameObject* E6305A864FEE47A4)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Boolean, ::System::UInt32, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + AC5CB90CA159D1A5_B9DA299D68AED62C_OFFSET))(this, A49D34EC4D431153, BD407062A0AE7759, E60C781D5FF2FD9B, E6305A864FEE47A4);
	}

	::System::Boolean A7A3E76DE72F12AF(::miHoYo::HYG::PlaneIdentifier FAE50FC0948879F7, ::UnityEngine::Vector2Int ED5DAD3D97B5AF89, ::System::Collections::Generic::HashSet_1<::miHoYo::HYG::Entities::Entity>* E975B45BA139B66C)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::PlaneIdentifier, ::UnityEngine::Vector2Int, ::System::Collections::Generic::HashSet_1<::miHoYo::HYG::Entities::Entity>*))((::PBYTE)hIl2Cpp + AC5CB90CA159D1A5_A7A3E76DE72F12AF_OFFSET))(this, FAE50FC0948879F7, ED5DAD3D97B5AF89, E975B45BA139B66C);
	}

	::System::Boolean F1800DEF8104F988()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AC5CB90CA159D1A5_F1800DEF8104F988_OFFSET))(this);
	}

	::System::Void F0F87D6872F231F8()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AC5CB90CA159D1A5_F0F87D6872F231F8_OFFSET))(this);
	}
};
