#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/GalaxyType.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/Entities/EditingEntityData.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

namespace Proto { class EntityData; }
namespace System { class Action; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Material; }
namespace UnityEngine { class Transform; }
namespace miHoYo::HYG { class MiniPlanetDIYEditor; }
namespace miHoYo::HYG::Entities { class EntityManager; }
namespace miHoYo::HYG::FriendPlanet { class SocialPlayerSimpleBriefInfo; }
namespace miHoYo::HYG::FriendPlanet { class StaticPlanetEntityInfo; }

#define MIHOYO_HYG_MINIPLANETDIYPLANETFACTORY_ALLOCATEUNUSEDLOCALGUID_OFFSET UNITYSDK_OFFSET(0xCA54A40)
#define MIHOYO_HYG_MINIPLANETDIYPLANETFACTORY_APPLYDEFAULTLIGHTINGGADGETSTATE_OFFSET UNITYSDK_OFFSET(0xCA54C40)
#define MIHOYO_HYG_MINIPLANETDIYPLANETFACTORY_APPLYPLANETMESHMATERIALWHENREADY_OFFSET UNITYSDK_OFFSET(0xCA52A20)
#define MIHOYO_HYG_MINIPLANETDIYPLANETFACTORY_BEGINEDITONDISPLAYPLANET_OFFSET UNITYSDK_OFFSET(0xCA56840)
#define MIHOYO_HYG_MINIPLANETDIYPLANETFACTORY_COLLECTSTRAYDECORATIONSINTO_OFFSET UNITYSDK_OFFSET(0xCA51020)
#define MIHOYO_HYG_MINIPLANETDIYPLANETFACTORY_CREATEDIYPLANETWITHCALLBACK_OFFSET UNITYSDK_OFFSET(0xCA56E50)
#define MIHOYO_HYG_MINIPLANETDIYPLANETFACTORY_CREATEDIYPLAYERENTITY_OFFSET UNITYSDK_OFFSET(0xCA58000)
#define MIHOYO_HYG_MINIPLANETDIYPLANETFACTORY_CREATEEDITEDPLANETBYUID_OFFSET UNITYSDK_OFFSET(0xCA557E0)
#define MIHOYO_HYG_MINIPLANETDIYPLANETFACTORY_CREATEEDITEDPLANET_OFFSET UNITYSDK_OFFSET(0xCA55980)
#define MIHOYO_HYG_MINIPLANETDIYPLANETFACTORY_CREATEFARVIEWDECORATION_OFFSET UNITYSDK_OFFSET(0xCA51B20)
#define MIHOYO_HYG_MINIPLANETDIYPLANETFACTORY_CREATESTATICDECORATION_OFFSET UNITYSDK_OFFSET(0xCA51730)
#define MIHOYO_HYG_MINIPLANETDIYPLANETFACTORY_DESTROYDECORATIONENTITIES_OFFSET UNITYSDK_OFFSET(0xCA53BC0)
#define MIHOYO_HYG_MINIPLANETDIYPLANETFACTORY_DESTROYDIYPLANET_OFFSET UNITYSDK_OFFSET(0xCA554E0)
#define MIHOYO_HYG_MINIPLANETDIYPLANETFACTORY_DESTROYSTRAYDECORATIONSUNDER_OFFSET UNITYSDK_OFFSET(0xCA50850)
#define MIHOYO_HYG_MINIPLANETDIYPLANETFACTORY_ENDEDITONDISPLAYPLANET_OFFSET UNITYSDK_OFFSET(0xCA57870)
#define MIHOYO_HYG_MINIPLANETDIYPLANETFACTORY_ENSURETEMPLATESLOADED_OFFSET UNITYSDK_OFFSET(0xCA53270)
#define MIHOYO_HYG_MINIPLANETDIYPLANETFACTORY_MOUNTDECORATIONSFROMENTITYLIST_OFFSET UNITYSDK_OFFSET(0xCA54680)
#define MIHOYO_HYG_MINIPLANETDIYPLANETFACTORY_MOUNTLUCAONLY_OFFSET UNITYSDK_OFFSET(0xCA57410)
#define MIHOYO_HYG_MINIPLANETDIYPLANETFACTORY_MOUNTMODELTOPLANET_OFFSET UNITYSDK_OFFSET(0xCA56C80)
#define MIHOYO_HYG_MINIPLANETDIYPLANETFACTORY_PLACEDECORATIONONPLANET_OFFSET UNITYSDK_OFFSET(0xCA527D0)
#define MIHOYO_HYG_MINIPLANETDIYPLANETFACTORY_REBUILDDISPLAYDECORATIONS_OFFSET UNITYSDK_OFFSET(0xCA537A0)
#define MIHOYO_HYG_MINIPLANETDIYPLANETFACTORY_REPLACELUCABYFEATURETYPE_OFFSET UNITYSDK_OFFSET(0xCA54D60)
#define MIHOYO_HYG_MINIPLANETDIYPLANETFACTORY_RESOLVEPLAYERINFO_OFFSET UNITYSDK_OFFSET(0xCA54380)
#define MIHOYO_HYG_MINIPLANETDIYPLANETFACTORY_SETUPDECORATIONRENDERFORPLANET_OFFSET UNITYSDK_OFFSET(0xCA51380)
#define MIHOYO_HYG_MINIPLANETDIYPLANETFACTORY_SETUPFARVIEWDECORATIONRENDER_OFFSET UNITYSDK_OFFSET(0xCA56340)
#define MIHOYO_HYG_MINIPLANETDIYPLANETFACTORY_SHOULDKEEPSAVEDGUID_OFFSET UNITYSDK_OFFSET(0xCA54980)
#define MIHOYO_HYG_MINIPLANETDIYPLANETFACTORY_SNAPSHOTENTITYLIST_OFFSET UNITYSDK_OFFSET(0xCA54060)
#define MIHOYO_HYG_MINIPLANETDIYPLANETFACTORY_STOPPARTICLES_OFFSET UNITYSDK_OFFSET(0xCA56620)
#define MIHOYO_HYG_MINIPLANETDIYPLANETFACTORY_SWITCHENTITYMATERIALWHENREADY_OFFSET UNITYSDK_OFFSET(0xCA550F0)
#define MIHOYO_HYG_MINIPLANETDIYPLANETFACTORY_SWITCHENTITYMATERIAL_1_OFFSET UNITYSDK_OFFSET(0xCA52FD0)
#define MIHOYO_HYG_MINIPLANETDIYPLANETFACTORY_SWITCHENTITYMATERIAL_OFFSET UNITYSDK_OFFSET(0xCA52D70)
#define MIHOYO_HYG_MINIPLANETDIYPLANETFACTORY_SYNCDISPLAYDECORATIONSFROMHIERARCHY_OFFSET UNITYSDK_OFFSET(0xCA50C60)
#define MIHOYO_HYG_MINIPLANETDIYPLANETFACTORY_TRYCREATEDECORATIONENTITY_OFFSET UNITYSDK_OFFSET(0xCA520D0)
#define MIHOYO_HYG_MINIPLANETDIYPLANETFACTORY__CCTOR_OFFSET UNITYSDK_OFFSET(0xCA55FD0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int MiniPlanetDIYPlanetFactory_TypeDefinitionIndex = 1496;

	class MiniPlanetDIYPlanetFactory : public ::System::Object
	{
	public:
		static ::System::Collections::Generic::Dictionary_2<::System::UInt64, ::miHoYo::HYG::FriendPlanet::StaticPlanetEntityInfo*>** StaticGet__planetInfoByGuid()
		{
			return (::System::Collections::Generic::Dictionary_2<::System::UInt64, ::miHoYo::HYG::FriendPlanet::StaticPlanetEntityInfo*>**)Il2CppClass::FromTypeDefinitionIndex(MiniPlanetDIYPlanetFactory_TypeDefinitionIndex)->GetStaticField(0xFFB8, 2);
		}
		static ::System::Collections::Generic::List_1<::System::UInt32>** StaticGet__workingLucaList()
		{
			return (::System::Collections::Generic::List_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(MiniPlanetDIYPlanetFactory_TypeDefinitionIndex)->GetStaticField(0xFFC0, 2);
		}
		static ::System::Collections::Generic::List_1<::System::UInt32>** StaticGet__defaultLucaList()
		{
			return (::System::Collections::Generic::List_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(MiniPlanetDIYPlanetFactory_TypeDefinitionIndex)->GetStaticField(0xFFC8, 2);
		}
		static ::UnityEngine::Material** StaticGet__templateAlpha()
		{
			return (::UnityEngine::Material**)Il2CppClass::FromTypeDefinitionIndex(MiniPlanetDIYPlanetFactory_TypeDefinitionIndex)->GetStaticField(0xFFD0, 2);
		}
		static ::System::Collections::Generic::List_1<::System::Action*>** StaticGet__pendingTemplateReady()
		{
			return (::System::Collections::Generic::List_1<::System::Action*>**)Il2CppClass::FromTypeDefinitionIndex(MiniPlanetDIYPlanetFactory_TypeDefinitionIndex)->GetStaticField(0xFFD8, 2);
		}
		static ::UnityEngine::Material** StaticGet__templateDefault()
		{
			return (::UnityEngine::Material**)Il2CppClass::FromTypeDefinitionIndex(MiniPlanetDIYPlanetFactory_TypeDefinitionIndex)->GetStaticField(0xFFE0, 2);
		}
		static ::System::Boolean* StaticGet__templatesReady()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(MiniPlanetDIYPlanetFactory_TypeDefinitionIndex)->GetStaticField(0x8DA4, 1);
		}
		static ::System::Boolean* StaticGet__templatesLoading()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(MiniPlanetDIYPlanetFactory_TypeDefinitionIndex)->GetStaticField(0x8DA5, 1);
		}
		// static const ::System::String* TemplateMatDefaultPath; // 0x0
		// static const ::System::String* TemplateMatAlphaPath; // 0x0
		// static const ::System::String* kPlanetArtNodeName; // 0x0

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_MINIPLANETDIYPLANETFACTORY__CCTOR_OFFSET))();
		}

		static ::System::Void DestroyStrayDecorationsUnder(::UnityEngine::Transform* EF161BAA3C9EB0E2)
		{
			return ((::System::Void(*)(::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MINIPLANETDIYPLANETFACTORY_DESTROYSTRAYDECORATIONSUNDER_OFFSET))(EF161BAA3C9EB0E2);
		}

		static ::System::Int32 SyncDisplayDecorationsFromHierarchy(::miHoYo::HYG::FriendPlanet::StaticPlanetEntityInfo* E5587C8460AA3E61, ::UnityEngine::Transform* F25A0A4CCE671C97)
		{
			return ((::System::Int32(*)(::miHoYo::HYG::FriendPlanet::StaticPlanetEntityInfo*, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MINIPLANETDIYPLANETFACTORY_SYNCDISPLAYDECORATIONSFROMHIERARCHY_OFFSET))(E5587C8460AA3E61, F25A0A4CCE671C97);
		}

		static ::System::Void SetupDecorationRenderForPlanet(::miHoYo::HYG::Entities::Entity A70DA80FD0ACB916, ::System::Boolean B5260A51743E140D)
		{
			return ((::System::Void(*)(::miHoYo::HYG::Entities::Entity, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MINIPLANETDIYPLANETFACTORY_SETUPDECORATIONRENDERFORPLANET_OFFSET))(A70DA80FD0ACB916, B5260A51743E140D);
		}

		static ::System::Void CreateStaticDecoration(::miHoYo::HYG::FriendPlanet::StaticPlanetEntityInfo* E5587C8460AA3E61, ::UnityEngine::Transform* F25A0A4CCE671C97, ::Proto::EntityData* F267228997508CB2, ::Proto::GalaxyType AD7706B9668D4B11, ::System::Collections::Generic::List_1<::System::UInt32>* BE5E621720C1BA13, ::System::Boolean F7AD88621906C9E7, ::System::UInt32 BFA0ABB77B2B4D99, ::System::Boolean A435181B6A776B53)
		{
			return ((::System::Void(*)(::miHoYo::HYG::FriendPlanet::StaticPlanetEntityInfo*, ::UnityEngine::Transform*, ::Proto::EntityData*, ::Proto::GalaxyType, ::System::Collections::Generic::List_1<::System::UInt32>*, ::System::Boolean, ::System::UInt32, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MINIPLANETDIYPLANETFACTORY_CREATESTATICDECORATION_OFFSET))(E5587C8460AA3E61, F25A0A4CCE671C97, F267228997508CB2, AD7706B9668D4B11, BE5E621720C1BA13, F7AD88621906C9E7, BFA0ABB77B2B4D99, A435181B6A776B53);
		}

		static ::System::Void SwitchEntityMaterial(::miHoYo::HYG::FriendPlanet::StaticPlanetEntityInfo* E5587C8460AA3E61)
		{
			return ((::System::Void(*)(::miHoYo::HYG::FriendPlanet::StaticPlanetEntityInfo*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MINIPLANETDIYPLANETFACTORY_SWITCHENTITYMATERIAL_OFFSET))(E5587C8460AA3E61);
		}

		static ::System::Void EnsureTemplatesLoaded(::System::Action* A64455A165712CD9)
		{
			return ((::System::Void(*)(::System::Action*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MINIPLANETDIYPLANETFACTORY_ENSURETEMPLATESLOADED_OFFSET))(A64455A165712CD9);
		}

		static ::System::Int32 RebuildDisplayDecorations(::miHoYo::HYG::FriendPlanet::StaticPlanetEntityInfo* E5587C8460AA3E61, ::System::UInt32 AADD0D3A1538740E, ::System::Collections::Generic::IReadOnlyList_1<::Proto::EntityData*>* B7E43473EDABD540)
		{
			return ((::System::Int32(*)(::miHoYo::HYG::FriendPlanet::StaticPlanetEntityInfo*, ::System::UInt32, ::System::Collections::Generic::IReadOnlyList_1<::Proto::EntityData*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MINIPLANETDIYPLANETFACTORY_REBUILDDISPLAYDECORATIONS_OFFSET))(E5587C8460AA3E61, AADD0D3A1538740E, B7E43473EDABD540);
		}

		static ::System::Boolean ShouldKeepSavedGuid(::System::UInt32 BFA0ABB77B2B4D99)
		{
			return ((::System::Boolean(*)(::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MINIPLANETDIYPLANETFACTORY_SHOULDKEEPSAVEDGUID_OFFSET))(BFA0ABB77B2B4D99);
		}

		static ::System::Boolean TryCreateDecorationEntity(::Proto::EntityData* AD436C2A261FC982, ::System::UInt32 BFA0ABB77B2B4D99, ::miHoYo::HYG::Entities::Entity& A70DA80FD0ACB916, ::UnityEngine::Vector3& E887CFFFD121EBDA, ::System::Single& B287E99CCEBA5FF6)
		{
			return ((::System::Boolean(*)(::Proto::EntityData*, ::System::UInt32, ::miHoYo::HYG::Entities::Entity&, ::UnityEngine::Vector3&, ::System::Single&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MINIPLANETDIYPLANETFACTORY_TRYCREATEDECORATIONENTITY_OFFSET))(AD436C2A261FC982, BFA0ABB77B2B4D99, A70DA80FD0ACB916, E887CFFFD121EBDA, B287E99CCEBA5FF6);
		}

		static ::System::Void ReplaceLucaByFeatureType(::System::Collections::Generic::List_1<::System::UInt32>* FFBDAEE66185C87E, ::System::UInt32 B99797412924141D)
		{
			return ((::System::Void(*)(::System::Collections::Generic::List_1<::System::UInt32>*, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MINIPLANETDIYPLANETFACTORY_REPLACELUCABYFEATURETYPE_OFFSET))(FFBDAEE66185C87E, B99797412924141D);
		}

		static ::System::Void SwitchEntityMaterialWhenReady(::miHoYo::HYG::Entities::Entity EE32B1CCBFAD5A5B, ::System::UInt32 B321AEDD8D802294)
		{
			return ((::System::Void(*)(::miHoYo::HYG::Entities::Entity, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MINIPLANETDIYPLANETFACTORY_SWITCHENTITYMATERIALWHENREADY_OFFSET))(EE32B1CCBFAD5A5B, B321AEDD8D802294);
		}

		static ::System::Void CreateFarViewDecoration(::miHoYo::HYG::FriendPlanet::StaticPlanetEntityInfo* E5587C8460AA3E61, ::UnityEngine::Transform* F25A0A4CCE671C97, ::Proto::EntityData* F267228997508CB2)
		{
			return ((::System::Void(*)(::miHoYo::HYG::FriendPlanet::StaticPlanetEntityInfo*, ::UnityEngine::Transform*, ::Proto::EntityData*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MINIPLANETDIYPLANETFACTORY_CREATEFARVIEWDECORATION_OFFSET))(E5587C8460AA3E61, F25A0A4CCE671C97, F267228997508CB2);
		}

		static ::System::Void DestroyDIYPlanet(::System::UInt64 FACD45542242DFC4)
		{
			return ((::System::Void(*)(::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MINIPLANETDIYPLANETFACTORY_DESTROYDIYPLANET_OFFSET))(FACD45542242DFC4);
		}

		static ::miHoYo::HYG::FriendPlanet::StaticPlanetEntityInfo* CreateEditedPlanetByUid(::System::UInt32 AADD0D3A1538740E, ::System::Collections::Generic::IReadOnlyList_1<::Proto::EntityData*>* B7E43473EDABD540, ::System::Boolean E9179B326A8522DA, ::UnityEngine::Vector3 E9B0D312D0999C8E, ::UnityEngine::Quaternion B2FCE2F5AE4B192B, ::UnityEngine::Vector3 BE6B880A8A179B1B)
		{
			return ((::miHoYo::HYG::FriendPlanet::StaticPlanetEntityInfo*(*)(::System::UInt32, ::System::Collections::Generic::IReadOnlyList_1<::Proto::EntityData*>*, ::System::Boolean, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MINIPLANETDIYPLANETFACTORY_CREATEEDITEDPLANETBYUID_OFFSET))(AADD0D3A1538740E, B7E43473EDABD540, E9179B326A8522DA, E9B0D312D0999C8E, B2FCE2F5AE4B192B, BE6B880A8A179B1B);
		}

		static ::System::Void SetupFarViewDecorationRender(::miHoYo::HYG::Entities::Entity EE32B1CCBFAD5A5B, ::UnityEngine::GameObject* BE688BEEBC74A929, ::System::UInt32 B321AEDD8D802294)
		{
			return ((::System::Void(*)(::miHoYo::HYG::Entities::Entity, ::UnityEngine::GameObject*, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MINIPLANETDIYPLANETFACTORY_SETUPFARVIEWDECORATIONRENDER_OFFSET))(EE32B1CCBFAD5A5B, BE688BEEBC74A929, B321AEDD8D802294);
		}

		static ::miHoYo::HYG::MiniPlanetDIYEditor* BeginEditOnDisplayPlanet(::UnityEngine::GameObject* BA8DB78706A2C495, ::miHoYo::HYG::FriendPlanet::StaticPlanetEntityInfo* E5587C8460AA3E61)
		{
			return ((::miHoYo::HYG::MiniPlanetDIYEditor*(*)(::UnityEngine::GameObject*, ::miHoYo::HYG::FriendPlanet::StaticPlanetEntityInfo*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MINIPLANETDIYPLANETFACTORY_BEGINEDITONDISPLAYPLANET_OFFSET))(BA8DB78706A2C495, E5587C8460AA3E61);
		}

		static ::System::Void MountModelToPlanet(::miHoYo::HYG::FriendPlanet::StaticPlanetEntityInfo* E5587C8460AA3E61, ::System::String* F0AEDE923F33A101, ::System::String* EEA3E2B889B6419D)
		{
			return ((::System::Void(*)(::miHoYo::HYG::FriendPlanet::StaticPlanetEntityInfo*, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MINIPLANETDIYPLANETFACTORY_MOUNTMODELTOPLANET_OFFSET))(E5587C8460AA3E61, F0AEDE923F33A101, EEA3E2B889B6419D);
		}

		static ::System::UInt64 CreateDIYPlanetWithCallback(::System::UInt32 AADD0D3A1538740E, ::UnityEngine::Vector3 E9B0D312D0999C8E, ::UnityEngine::Quaternion B2FCE2F5AE4B192B, ::UnityEngine::Vector3 BE6B880A8A179B1B, ::System::Action_1<::System::Object*>* EC9042A8CB77D7C8)
		{
			return ((::System::UInt64(*)(::System::UInt32, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::UnityEngine::Vector3, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MINIPLANETDIYPLANETFACTORY_CREATEDIYPLANETWITHCALLBACK_OFFSET))(AADD0D3A1538740E, E9B0D312D0999C8E, B2FCE2F5AE4B192B, BE6B880A8A179B1B, EC9042A8CB77D7C8);
		}

		static ::System::Void ApplyDefaultLightingGadgetState(::miHoYo::HYG::Entities::EditingEntityData& F6F32CF7A4B970B5, ::System::UInt32 A798D77589A1327C)
		{
			return ((::System::Void(*)(::miHoYo::HYG::Entities::EditingEntityData&, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MINIPLANETDIYPLANETFACTORY_APPLYDEFAULTLIGHTINGGADGETSTATE_OFFSET))(F6F32CF7A4B970B5, A798D77589A1327C);
		}

		static ::System::Void MountLucaOnly(::miHoYo::HYG::FriendPlanet::StaticPlanetEntityInfo* E5587C8460AA3E61, ::miHoYo::HYG::FriendPlanet::SocialPlayerSimpleBriefInfo* F0DAC72EAFFF6097, ::System::Boolean E9179B326A8522DA)
		{
			return ((::System::Void(*)(::miHoYo::HYG::FriendPlanet::StaticPlanetEntityInfo*, ::miHoYo::HYG::FriendPlanet::SocialPlayerSimpleBriefInfo*, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MINIPLANETDIYPLANETFACTORY_MOUNTLUCAONLY_OFFSET))(E5587C8460AA3E61, F0DAC72EAFFF6097, E9179B326A8522DA);
		}

		static ::miHoYo::HYG::FriendPlanet::SocialPlayerSimpleBriefInfo* ResolvePlayerInfo(::System::UInt32 AADD0D3A1538740E)
		{
			return ((::miHoYo::HYG::FriendPlanet::SocialPlayerSimpleBriefInfo*(*)(::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MINIPLANETDIYPLANETFACTORY_RESOLVEPLAYERINFO_OFFSET))(AADD0D3A1538740E);
		}

		static ::System::Collections::Generic::List_1<::Proto::EntityData*>* SnapshotEntityList(::System::Collections::Generic::IReadOnlyList_1<::Proto::EntityData*>* FB7E3A88246FD4A5)
		{
			return ((::System::Collections::Generic::List_1<::Proto::EntityData*>*(*)(::System::Collections::Generic::IReadOnlyList_1<::Proto::EntityData*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MINIPLANETDIYPLANETFACTORY_SNAPSHOTENTITYLIST_OFFSET))(FB7E3A88246FD4A5);
		}

		static ::System::Void EndEditOnDisplayPlanet(::miHoYo::HYG::MiniPlanetDIYEditor* A4098BC0C52BC945)
		{
			return ((::System::Void(*)(::miHoYo::HYG::MiniPlanetDIYEditor*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MINIPLANETDIYPLANETFACTORY_ENDEDITONDISPLAYPLANET_OFFSET))(A4098BC0C52BC945);
		}

		static ::System::Void DestroyDecorationEntities(::miHoYo::HYG::FriendPlanet::StaticPlanetEntityInfo* E5587C8460AA3E61)
		{
			return ((::System::Void(*)(::miHoYo::HYG::FriendPlanet::StaticPlanetEntityInfo*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MINIPLANETDIYPLANETFACTORY_DESTROYDECORATIONENTITIES_OFFSET))(E5587C8460AA3E61);
		}

		static ::System::Void PlaceDecorationOnPlanet(::miHoYo::HYG::Entities::Entity A70DA80FD0ACB916, ::UnityEngine::Transform* F25A0A4CCE671C97, ::UnityEngine::Vector3 E887CFFFD121EBDA, ::System::Single B287E99CCEBA5FF6)
		{
			return ((::System::Void(*)(::miHoYo::HYG::Entities::Entity, ::UnityEngine::Transform*, ::UnityEngine::Vector3, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MINIPLANETDIYPLANETFACTORY_PLACEDECORATIONONPLANET_OFFSET))(A70DA80FD0ACB916, F25A0A4CCE671C97, E887CFFFD121EBDA, B287E99CCEBA5FF6);
		}

		static ::System::Void MountDecorationsFromEntityList(::miHoYo::HYG::FriendPlanet::StaticPlanetEntityInfo* E5587C8460AA3E61, ::UnityEngine::Transform* F25A0A4CCE671C97, ::System::Collections::Generic::IReadOnlyList_1<::Proto::EntityData*>* B7E43473EDABD540, ::miHoYo::HYG::FriendPlanet::SocialPlayerSimpleBriefInfo* F0DAC72EAFFF6097, ::System::Boolean F7AD88621906C9E7, ::System::UInt32 BFA0ABB77B2B4D99, ::System::Boolean A435181B6A776B53)
		{
			return ((::System::Void(*)(::miHoYo::HYG::FriendPlanet::StaticPlanetEntityInfo*, ::UnityEngine::Transform*, ::System::Collections::Generic::IReadOnlyList_1<::Proto::EntityData*>*, ::miHoYo::HYG::FriendPlanet::SocialPlayerSimpleBriefInfo*, ::System::Boolean, ::System::UInt32, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MINIPLANETDIYPLANETFACTORY_MOUNTDECORATIONSFROMENTITYLIST_OFFSET))(E5587C8460AA3E61, F25A0A4CCE671C97, B7E43473EDABD540, F0DAC72EAFFF6097, F7AD88621906C9E7, BFA0ABB77B2B4D99, A435181B6A776B53);
		}

		static ::System::Void ApplyPlanetMeshMaterialWhenReady(::miHoYo::HYG::Entities::Entity EE32B1CCBFAD5A5B)
		{
			return ((::System::Void(*)(::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MINIPLANETDIYPLANETFACTORY_APPLYPLANETMESHMATERIALWHENREADY_OFFSET))(EE32B1CCBFAD5A5B);
		}

		static ::System::UInt64 AllocateUnusedLocalGuid(::miHoYo::HYG::Entities::EntityManager* E2A68BFF96216418)
		{
			return ((::System::UInt64(*)(::miHoYo::HYG::Entities::EntityManager*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MINIPLANETDIYPLANETFACTORY_ALLOCATEUNUSEDLOCALGUID_OFFSET))(E2A68BFF96216418);
		}

		static ::System::Void StopParticles(::UnityEngine::GameObject* BE688BEEBC74A929)
		{
			return ((::System::Void(*)(::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MINIPLANETDIYPLANETFACTORY_STOPPARTICLES_OFFSET))(BE688BEEBC74A929);
		}

		static ::System::Int32 CollectStrayDecorationsInto(::miHoYo::HYG::FriendPlanet::StaticPlanetEntityInfo* E5587C8460AA3E61, ::UnityEngine::Transform* EF161BAA3C9EB0E2)
		{
			return ((::System::Int32(*)(::miHoYo::HYG::FriendPlanet::StaticPlanetEntityInfo*, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MINIPLANETDIYPLANETFACTORY_COLLECTSTRAYDECORATIONSINTO_OFFSET))(E5587C8460AA3E61, EF161BAA3C9EB0E2);
		}

		static ::miHoYo::HYG::FriendPlanet::StaticPlanetEntityInfo* CreateEditedPlanet(::miHoYo::HYG::FriendPlanet::SocialPlayerSimpleBriefInfo* F0DAC72EAFFF6097, ::System::Collections::Generic::IReadOnlyList_1<::Proto::EntityData*>* B7E43473EDABD540, ::System::Boolean E9179B326A8522DA, ::UnityEngine::Vector3 E9B0D312D0999C8E, ::UnityEngine::Quaternion B2FCE2F5AE4B192B, ::UnityEngine::Vector3 BE6B880A8A179B1B, ::System::UInt32 BFA0ABB77B2B4D99)
		{
			return ((::miHoYo::HYG::FriendPlanet::StaticPlanetEntityInfo*(*)(::miHoYo::HYG::FriendPlanet::SocialPlayerSimpleBriefInfo*, ::System::Collections::Generic::IReadOnlyList_1<::Proto::EntityData*>*, ::System::Boolean, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::UnityEngine::Vector3, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MINIPLANETDIYPLANETFACTORY_CREATEEDITEDPLANET_OFFSET))(F0DAC72EAFFF6097, B7E43473EDABD540, E9179B326A8522DA, E9B0D312D0999C8E, B2FCE2F5AE4B192B, BE6B880A8A179B1B, BFA0ABB77B2B4D99);
		}

		static ::System::UInt64 CreateDIYPlayerEntity(::System::UInt64 B865DB7FDB117BC5, ::System::UInt32 AADD0D3A1538740E, ::System::Boolean E47DE2AA1EBA0041, ::System::UInt32 FC0B869C12836581)
		{
			return ((::System::UInt64(*)(::System::UInt64, ::System::UInt32, ::System::Boolean, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MINIPLANETDIYPLANETFACTORY_CREATEDIYPLAYERENTITY_OFFSET))(B865DB7FDB117BC5, AADD0D3A1538740E, E47DE2AA1EBA0041, FC0B869C12836581);
		}

		static ::System::Void SwitchEntityMaterial_1(::miHoYo::HYG::Entities::Entity EE32B1CCBFAD5A5B, ::System::Action* B92BCFB81CFB59E7)
		{
			return ((::System::Void(*)(::miHoYo::HYG::Entities::Entity, ::System::Action*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MINIPLANETDIYPLANETFACTORY_SWITCHENTITYMATERIAL_1_OFFSET))(EE32B1CCBFAD5A5B, B92BCFB81CFB59E7);
		}
	};
}
