#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GalleryCreatureTank.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/Entities/CreaturePoint.h"
#include "unitysdk/miHoYo/HYG/GalleryInsectTankMono_MantisFightAttemptResult.h"
#include "unitysdk/UnityEngine/RaycastHit.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

class CreaturePointMono;
class F0A948F5996A7C2C;
namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Collider; }
namespace UnityEngine { class Transform; }
namespace miHoYo::HYG { class GalleryInsectTankMono_InsectPerformanceTriggerConfig; }

#define MIHOYO_HYG_GALLERYINSECTTANKMONO_FINDNEARESTANCHORINDEX_OFFSET UNITYSDK_OFFSET(0xCD24750)
#define MIHOYO_HYG_GALLERYINSECTTANKMONO_GALLERYDISABLE_OFFSET UNITYSDK_OFFSET(0xCD209A0)
#define MIHOYO_HYG_GALLERYINSECTTANKMONO_GALLERYENABLE_OFFSET UNITYSDK_OFFSET(0xCD22A50)
#define MIHOYO_HYG_GALLERYINSECTTANKMONO_GALLERYTICK_OFFSET UNITYSDK_OFFSET(0xCD21780)
#define MIHOYO_HYG_GALLERYINSECTTANKMONO_GETFIRSTMANTISFIGHTGAP_OFFSET UNITYSDK_OFFSET(0xCD20BB0)
#define MIHOYO_HYG_GALLERYINSECTTANKMONO_GETHASSEENMANTISFIGHT_OFFSET UNITYSDK_OFFSET(0xCD25120)
#define MIHOYO_HYG_GALLERYINSECTTANKMONO_GETOWNEDFIGHTPOINTMONOS_OFFSET UNITYSDK_OFFSET(0xCD22D00)
#define MIHOYO_HYG_GALLERYINSECTTANKMONO_GETRECURRINGMANTISFIGHTGAP_OFFSET UNITYSDK_OFFSET(0xCD25270)
#define MIHOYO_HYG_GALLERYINSECTTANKMONO_GET_TICKCONTROLLER_OFFSET UNITYSDK_OFFSET(0xCD208B0)
#define MIHOYO_HYG_GALLERYINSECTTANKMONO_ISANCHORBLOCKED_OFFSET UNITYSDK_OFFSET(0xCD210F0)
#define MIHOYO_HYG_GALLERYINSECTTANKMONO_ISFINITE_OFFSET UNITYSDK_OFFSET(0xCD25D60)
#define MIHOYO_HYG_GALLERYINSECTTANKMONO_ISMANTISFIGHTPRODUCERENABLED_OFFSET UNITYSDK_OFFSET(0xCD23AB0)
#define MIHOYO_HYG_GALLERYINSECTTANKMONO_ISOUTSIDETANK_OFFSET UNITYSDK_OFFSET(0xCD20FB0)
#define MIHOYO_HYG_GALLERYINSECTTANKMONO_ISOWNEDFIGHTPOINT_OFFSET UNITYSDK_OFFSET(0xCD24670)
#define MIHOYO_HYG_GALLERYINSECTTANKMONO_ISPARENTORANCESTOR_OFFSET UNITYSDK_OFFSET(0xCD25B60)
#define MIHOYO_HYG_GALLERYINSECTTANKMONO_ISUNDERBOUNDARYNODE_OFFSET UNITYSDK_OFFSET(0xCD22B00)
#define MIHOYO_HYG_GALLERYINSECTTANKMONO_MANTISFIGHTTICK_OFFSET UNITYSDK_OFFSET(0xCD24D70)
#define MIHOYO_HYG_GALLERYINSECTTANKMONO_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xCD208F0)
#define MIHOYO_HYG_GALLERYINSECTTANKMONO_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xCD26930)
#define MIHOYO_HYG_GALLERYINSECTTANKMONO_ONENABLE_OFFSET UNITYSDK_OFFSET(0xCD22900)
#define MIHOYO_HYG_GALLERYINSECTTANKMONO_OUTSIDETANKCHECKTICK_OFFSET UNITYSDK_OFFSET(0xCD21880)
#define MIHOYO_HYG_GALLERYINSECTTANKMONO_PERFORMANCETRIGGERTICK_OFFSET UNITYSDK_OFFSET(0xCD25450)
#define MIHOYO_HYG_GALLERYINSECTTANKMONO_REFRESHTANKANCHORS_OFFSET UNITYSDK_OFFSET(0xCD22260)
#define MIHOYO_HYG_GALLERYINSECTTANKMONO_RESOLVETANKANCHORS_OFFSET UNITYSDK_OFFSET(0xCD248B0)
#define MIHOYO_HYG_GALLERYINSECTTANKMONO_RESOLVETANKBOUNDARYCOLLIDERS_OFFSET UNITYSDK_OFFSET(0xCD21E10)
#define MIHOYO_HYG_GALLERYINSECTTANKMONO_RESOLVETANKINSIDEPOSITION_OFFSET UNITYSDK_OFFSET(0xCD225C0)
#define MIHOYO_HYG_GALLERYINSECTTANKMONO_SAMPLEMANTISFIGHTCOOLDOWN_OFFSET UNITYSDK_OFFSET(0xCD25390)
#define MIHOYO_HYG_GALLERYINSECTTANKMONO_SAMPLETANKANCHORSBYFARTHESTPOINT_OFFSET UNITYSDK_OFFSET(0xCD261C0)
#define MIHOYO_HYG_GALLERYINSECTTANKMONO_SANITIZECOOLDOWNGAP_OFFSET UNITYSDK_OFFSET(0xCD20CD0)
#define MIHOYO_HYG_GALLERYINSECTTANKMONO_SHOULDLOGPERFORMANCEDIAG_OFFSET UNITYSDK_OFFSET(0xCD22820)
#define MIHOYO_HYG_GALLERYINSECTTANKMONO_SIGNGALLERYTICK_OFFSET UNITYSDK_OFFSET(0xCD20610)
#define MIHOYO_HYG_GALLERYINSECTTANKMONO_TRYCOLLECTPERFORMANCECANDIDATES_OFFSET UNITYSDK_OFFSET(0xCD1F990)
#define MIHOYO_HYG_GALLERYINSECTTANKMONO_TRYDISPATCHPERFORMANCEEVENT_OFFSET UNITYSDK_OFFSET(0xCD1FE60)
#define MIHOYO_HYG_GALLERYINSECTTANKMONO_TRYFIGHTMANTISINTERNAL_OFFSET UNITYSDK_OFFSET(0xCD22FA0)
#define MIHOYO_HYG_GALLERYINSECTTANKMONO_TRYFIGHTMANTIS_OFFSET UNITYSDK_OFFSET(0xCD257B0)
#define MIHOYO_HYG_GALLERYINSECTTANKMONO_TRYFINDFIGHTPOINT_OFFSET UNITYSDK_OFFSET(0xCD23FF0)
#define MIHOYO_HYG_GALLERYINSECTTANKMONO_TRYGETTWOMANTISES_OFFSET UNITYSDK_OFFSET(0xCD23BB0)
#define MIHOYO_HYG_GALLERYINSECTTANKMONO_TRYHANDLEPERFORMANCETRIGGER_OFFSET UNITYSDK_OFFSET(0xCD1F740)
#define MIHOYO_HYG_GALLERYINSECTTANKMONO_TRYRESOLVERELOCATEALONGRAY_OFFSET UNITYSDK_OFFSET(0xCD258E0)
#define MIHOYO_HYG_GALLERYINSECTTANKMONO_UPDATE_OFFSET UNITYSDK_OFFSET(0xCD216D0)
#define MIHOYO_HYG_GALLERYINSECTTANKMONO__CCTOR_OFFSET UNITYSDK_OFFSET(0xCD216A0)
#define MIHOYO_HYG_GALLERYINSECTTANKMONO__CTOR_OFFSET UNITYSDK_OFFSET(0xCD25E20)
#define MIHOYO_HYG_GALLERYINSECTTANKMONO___IFIXBASEPROXY_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xCD261B0)
#define MIHOYO_HYG_GALLERYINSECTTANKMONO___IFIXBASEPROXY_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xCD26920)
#define MIHOYO_HYG_GALLERYINSECTTANKMONO___IFIXBASEPROXY_ONENABLE_OFFSET UNITYSDK_OFFSET(0xCD228F0)
#define MIHOYO_HYG_GALLERYINSECTTANKMONO___IFIXBASEPROXY_UPDATE_OFFSET UNITYSDK_OFFSET(0xCD25440)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int GalleryInsectTankMono_TypeDefinitionIndex = 16110;

	class GalleryInsectTankMono : public ::GalleryCreatureTank
	{
	public:
		static ::UnityEngine::Vector2* StaticGet_DefaultMantisFightTimeGap()
		{
			return (::UnityEngine::Vector2*)Il2CppClass::FromTypeDefinitionIndex(GalleryInsectTankMono_TypeDefinitionIndex)->GetStaticField(0x8EE0, 1);
		}
		static ::UnityEngine::Vector2* StaticGet_DefaultMantisFirstFightTimeGap()
		{
			return (::UnityEngine::Vector2*)Il2CppClass::FromTypeDefinitionIndex(GalleryInsectTankMono_TypeDefinitionIndex)->GetStaticField(0x8EE8, 1);
		}
		// static const ::System::Single PerformanceTriggerTickInterval; // 0x0
		// static const ::System::Single MantisFightTickInterval; // 0x0
		// static const ::System::Single MinTriggerMantisFightRange; // 0x0
		// static const ::System::UInt64 HasSeenMantisFightMemoryKey = 0x2000000000202; // 0x0
		// static const ::System::Boolean VerifiedMantisFightConsumerPresent = 0x1; // 0x0
		// static const ::System::String* MantisFightDisabledReason; // 0x0
		// static const ::System::Single PerformanceDiagLogInterval; // 0x0
		// static const ::System::String* TankBoundaryNameSuffix; // 0x0
		// static const ::System::Single MinOutsideCheckDistance; // 0x0
		// static const ::System::Single DuplicateAnchorSqr; // 0x0
		// static const ::System::Int32 MaxTankAnchorCount = 0x10; // 0x0
		::System::Collections::Generic::List_1<::System::Object*>* _performanceTriggers; // 0x88
		::System::Single _triggerMantisFightRange; // 0x90
		::System::Boolean _enableMantisFightProducerWhenContractIsVerified; // 0x94
		::System::Boolean _logMantisFightDiagnostics; // 0x95
		::System::Byte _padding0[0x2];
		::System::String* _mantisFightProducerStatus; // 0x98
		::System::String* _mantisFightLastAttempt; // 0xA0
		::System::Boolean _mantisFightDisabledLogged; // 0xA8
		::System::Byte _padding1[0x7];
		::F0A948F5996A7C2C* _tickController; // 0xB0
		::System::Single _nextFightRemainTime; // 0xB8
		::System::Byte _padding2[0x4];
		::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::CreaturePoint>* _fightPointBuffer; // 0xC0
		::System::Collections::Generic::List_1<::CreaturePointMono*>* _ownedFightPointMonos; // 0xC8
		::System::Collections::Generic::List_1<::System::Object*>* _performCandidateBuffer; // 0xD0
		::System::Single _lastPerformanceDiagLogTime; // 0xD8
		::System::Boolean _enableOutsideTankRelocate; // 0xDC
		::System::Byte _padding3[0x3];
		::System::Single _outsideTankCheckInterval; // 0xE0
		::System::Int32 _outsideTankAnchorCount; // 0xE4
		::System::Single _outsideTankRelocateMargin; // 0xE8
		::System::Boolean _logOutsideTankRelocate; // 0xEC
		::System::Byte _padding4[0x3];
		::System::Collections::Generic::List_1<::UnityEngine::Collider*>* _tankBoundaryColliders; // 0xF0
		::System::Boolean _tankBoundaryResolved; // 0xF8
		::System::Byte _padding5[0x7];
		::System::Collections::Generic::List_1<::CreaturePointMono*>* _outsideTankAnchorOverride; // 0x100
		::System::Collections::Generic::List_1<::CreaturePointMono*>* _tankAnchorPoints; // 0x108
		::System::Collections::Generic::List_1<::UnityEngine::Vector3>* _tankAnchors; // 0x110
		::System::Collections::Generic::List_1<::CreaturePointMono*>* _anchorCandidatePoints; // 0x118
		::System::Boolean _tankAnchorsResolved; // 0x120

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_GALLERYINSECTTANKMONO__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GALLERYINSECTTANKMONO__CTOR_OFFSET))(this);
		}

		::System::Void TryHandlePerformanceTrigger(::System::Int32 E4827176C2EE746B, ::miHoYo::HYG::GalleryInsectTankMono_InsectPerformanceTriggerConfig* A9FF222B598023D1, ::miHoYo::HYG::Entities::Entity AD383174ABECCEC0, ::UnityEngine::Vector3 B4A867066EB09FD4, ::System::Single A36E8D29636E6BBD)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::miHoYo::HYG::GalleryInsectTankMono_InsectPerformanceTriggerConfig*, ::miHoYo::HYG::Entities::Entity, ::UnityEngine::Vector3, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GALLERYINSECTTANKMONO_TRYHANDLEPERFORMANCETRIGGER_OFFSET))(this, E4827176C2EE746B, A9FF222B598023D1, AD383174ABECCEC0, B4A867066EB09FD4, A36E8D29636E6BBD);
		}

		::System::Void SignGalleryTick()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GALLERYINSECTTANKMONO_SIGNGALLERYTICK_OFFSET))(this);
		}

		::System::Void OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GALLERYINSECTTANKMONO_ONDESTROY_OFFSET))(this);
		}

		static ::UnityEngine::Vector2 GetFirstMantisFightGap()
		{
			return ((::UnityEngine::Vector2(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_GALLERYINSECTTANKMONO_GETFIRSTMANTISFIGHTGAP_OFFSET))();
		}

		::System::Boolean IsOutsideTank(::UnityEngine::Vector3 E9B0D312D0999C8E, ::System::Collections::Generic::List_1<::UnityEngine::Vector3>* F25BFB8622869FB5)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Vector3, ::System::Collections::Generic::List_1<::UnityEngine::Vector3>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GALLERYINSECTTANKMONO_ISOUTSIDETANK_OFFSET))(this, E9B0D312D0999C8E, F25BFB8622869FB5);
		}

		::System::Void Update()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GALLERYINSECTTANKMONO_UPDATE_OFFSET))(this);
		}

		::System::Void OutsideTankCheckTick(::System::Single E137857F053F828C)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GALLERYINSECTTANKMONO_OUTSIDETANKCHECKTICK_OFFSET))(this, E137857F053F828C);
		}

		::System::Void GalleryDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GALLERYINSECTTANKMONO_GALLERYDISABLE_OFFSET))(this);
		}

		::System::Boolean IsAnchorBlocked(::UnityEngine::Vector3 A6DE416768CE848A, ::UnityEngine::Vector3 B047D8644A566BBB, ::UnityEngine::RaycastHit& BA1AA1DEAD5785F4)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::RaycastHit&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GALLERYINSECTTANKMONO_ISANCHORBLOCKED_OFFSET))(this, A6DE416768CE848A, B047D8644A566BBB, BA1AA1DEAD5785F4);
		}

		::System::Void TryCollectPerformanceCandidates(::miHoYo::HYG::GalleryInsectTankMono_InsectPerformanceTriggerConfig* A9FF222B598023D1)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GalleryInsectTankMono_InsectPerformanceTriggerConfig*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GALLERYINSECTTANKMONO_TRYCOLLECTPERFORMANCECANDIDATES_OFFSET))(this, A9FF222B598023D1);
		}

		::System::Void __iFixBaseProxy_OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GALLERYINSECTTANKMONO___IFIXBASEPROXY_ONENABLE_OFFSET))(this);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GALLERYINSECTTANKMONO_ONENABLE_OFFSET))(this);
		}

		::System::Boolean ResolveTankBoundaryColliders()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GALLERYINSECTTANKMONO_RESOLVETANKBOUNDARYCOLLIDERS_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::CreaturePointMono*>* GetOwnedFightPointMonos()
		{
			return ((::System::Collections::Generic::List_1<::CreaturePointMono*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GALLERYINSECTTANKMONO_GETOWNEDFIGHTPOINTMONOS_OFFSET))(this);
		}

		::miHoYo::HYG::GalleryInsectTankMono_MantisFightAttemptResult TryFightMantisInternal(::System::String*& BB78E6FF30C50DDC)
		{
			return ((::miHoYo::HYG::GalleryInsectTankMono_MantisFightAttemptResult(*)(::PVOID, ::System::String*&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GALLERYINSECTTANKMONO_TRYFIGHTMANTISINTERNAL_OFFSET))(this, BB78E6FF30C50DDC);
		}

		::System::Boolean IsMantisFightProducerEnabled(::System::String*& ABF0A19B81CAB3C5)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GALLERYINSECTTANKMONO_ISMANTISFIGHTPRODUCERENABLED_OFFSET))(this, ABF0A19B81CAB3C5);
		}

		::System::Boolean TryFindFightPoint(::miHoYo::HYG::Entities::CreaturePoint& E69D15AB9F4F0C54)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::CreaturePoint&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GALLERYINSECTTANKMONO_TRYFINDFIGHTPOINT_OFFSET))(this, E69D15AB9F4F0C54);
		}

		static ::System::Int32 FindNearestAnchorIndex(::UnityEngine::Vector3 E9B0D312D0999C8E, ::System::Collections::Generic::List_1<::UnityEngine::Vector3>* F25BFB8622869FB5)
		{
			return ((::System::Int32(*)(::UnityEngine::Vector3, ::System::Collections::Generic::List_1<::UnityEngine::Vector3>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GALLERYINSECTTANKMONO_FINDNEARESTANCHORINDEX_OFFSET))(E9B0D312D0999C8E, F25BFB8622869FB5);
		}

		::System::Void GalleryEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GALLERYINSECTTANKMONO_GALLERYENABLE_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::UnityEngine::Vector3>* RefreshTankAnchors()
		{
			return ((::System::Collections::Generic::List_1<::UnityEngine::Vector3>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GALLERYINSECTTANKMONO_REFRESHTANKANCHORS_OFFSET))(this);
		}

		::System::Void MantisFightTick(::System::Single E137857F053F828C)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GALLERYINSECTTANKMONO_MANTISFIGHTTICK_OFFSET))(this, E137857F053F828C);
		}

		::System::Boolean IsUnderBoundaryNode(::UnityEngine::Transform* B689296A1EA608B3, ::System::String* E7CCD1C0BC6AE7E4)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Transform*, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GALLERYINSECTTANKMONO_ISUNDERBOUNDARYNODE_OFFSET))(this, B689296A1EA608B3, E7CCD1C0BC6AE7E4);
		}

		::System::Void __iFixBaseProxy_Update()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GALLERYINSECTTANKMONO___IFIXBASEPROXY_UPDATE_OFFSET))(this);
		}

		::System::Void PerformanceTriggerTick(::System::Single E137857F053F828C)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GALLERYINSECTTANKMONO_PERFORMANCETRIGGERTICK_OFFSET))(this, E137857F053F828C);
		}

		::F0A948F5996A7C2C* get_TickController()
		{
			return ((::F0A948F5996A7C2C*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GALLERYINSECTTANKMONO_GET_TICKCONTROLLER_OFFSET))(this);
		}

		::System::Void TryFightMantis()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GALLERYINSECTTANKMONO_TRYFIGHTMANTIS_OFFSET))(this);
		}

		::UnityEngine::Vector3 ResolveTankInsidePosition(::UnityEngine::Vector3 E15E17F425714AC7, ::System::Collections::Generic::List_1<::UnityEngine::Vector3>* F25BFB8622869FB5)
		{
			return ((::UnityEngine::Vector3(*)(::PVOID, ::UnityEngine::Vector3, ::System::Collections::Generic::List_1<::UnityEngine::Vector3>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GALLERYINSECTTANKMONO_RESOLVETANKINSIDEPOSITION_OFFSET))(this, E15E17F425714AC7, F25BFB8622869FB5);
		}

		static ::System::Boolean IsParentOrAncestor(::UnityEngine::Transform* EF161BAA3C9EB0E2, ::UnityEngine::Transform* E2CEC2A6690E15E9)
		{
			return ((::System::Boolean(*)(::UnityEngine::Transform*, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GALLERYINSECTTANKMONO_ISPARENTORANCESTOR_OFFSET))(EF161BAA3C9EB0E2, E2CEC2A6690E15E9);
		}

		::System::Boolean ShouldLogPerformanceDiag()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GALLERYINSECTTANKMONO_SHOULDLOGPERFORMANCEDIAG_OFFSET))(this);
		}

		static ::System::Boolean GetHasSeenMantisFight()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_GALLERYINSECTTANKMONO_GETHASSEENMANTISFIGHT_OFFSET))();
		}

		static ::UnityEngine::Vector2 SanitizeCooldownGap(::UnityEngine::Vector2 E65F6A9A75329EE3, ::UnityEngine::Vector2 B3833554704017BC)
		{
			return ((::UnityEngine::Vector2(*)(::UnityEngine::Vector2, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GALLERYINSECTTANKMONO_SANITIZECOOLDOWNGAP_OFFSET))(E65F6A9A75329EE3, B3833554704017BC);
		}

		static ::System::Boolean IsFinite(::System::Single E195662459BB85EA)
		{
			return ((::System::Boolean(*)(::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GALLERYINSECTTANKMONO_ISFINITE_OFFSET))(E195662459BB85EA);
		}

		::System::Boolean IsOwnedFightPoint(::miHoYo::HYG::Entities::CreaturePoint F9EF1CDB5AE4F0DF)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::CreaturePoint))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GALLERYINSECTTANKMONO_ISOWNEDFIGHTPOINT_OFFSET))(this, F9EF1CDB5AE4F0DF);
		}

		::System::Boolean TryGetTwoMantises(::miHoYo::HYG::Entities::Entity& FD30DBE05D7252A6, ::miHoYo::HYG::Entities::Entity& A8D1780D3FC538CA)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::Entity&, ::miHoYo::HYG::Entities::Entity&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GALLERYINSECTTANKMONO_TRYGETTWOMANTISES_OFFSET))(this, FD30DBE05D7252A6, A8D1780D3FC538CA);
		}

		::System::Boolean TryResolveRelocateAlongRay(::UnityEngine::Vector3 E15E17F425714AC7, ::UnityEngine::Vector3 B047D8644A566BBB, ::System::Collections::Generic::List_1<::UnityEngine::Vector3>* F25BFB8622869FB5, ::UnityEngine::Vector3& A729875DF9D84702)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Collections::Generic::List_1<::UnityEngine::Vector3>*, ::UnityEngine::Vector3&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GALLERYINSECTTANKMONO_TRYRESOLVERELOCATEALONGRAY_OFFSET))(this, E15E17F425714AC7, B047D8644A566BBB, F25BFB8622869FB5, A729875DF9D84702);
		}

		::System::Void __iFixBaseProxy_OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GALLERYINSECTTANKMONO___IFIXBASEPROXY_ONDESTROY_OFFSET))(this);
		}

		static ::UnityEngine::Vector2 GetRecurringMantisFightGap()
		{
			return ((::UnityEngine::Vector2(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_GALLERYINSECTTANKMONO_GETRECURRINGMANTISFIGHTGAP_OFFSET))();
		}

		::System::Boolean TryDispatchPerformanceEvent(::miHoYo::HYG::GalleryInsectTankMono_InsectPerformanceTriggerConfig* A9FF222B598023D1, ::miHoYo::HYG::Entities::Entity AD383174ABECCEC0)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::GalleryInsectTankMono_InsectPerformanceTriggerConfig*, ::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GALLERYINSECTTANKMONO_TRYDISPATCHPERFORMANCEEVENT_OFFSET))(this, A9FF222B598023D1, AD383174ABECCEC0);
		}

		::System::Void ResolveTankAnchors()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GALLERYINSECTTANKMONO_RESOLVETANKANCHORS_OFFSET))(this);
		}

		::System::Void SampleTankAnchorsByFarthestPoint()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GALLERYINSECTTANKMONO_SAMPLETANKANCHORSBYFARTHESTPOINT_OFFSET))(this);
		}

		::System::Void GalleryTick()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GALLERYINSECTTANKMONO_GALLERYTICK_OFFSET))(this);
		}

		static ::System::Single SampleMantisFightCooldown(::UnityEngine::Vector2 FFC0933B1692ED4F)
		{
			return ((::System::Single(*)(::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GALLERYINSECTTANKMONO_SAMPLEMANTISFIGHTCOOLDOWN_OFFSET))(FFC0933B1692ED4F);
		}

		::System::Void __iFixBaseProxy_OnDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GALLERYINSECTTANKMONO___IFIXBASEPROXY_ONDISABLE_OFFSET))(this);
		}

		::System::Void OnDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GALLERYINSECTTANKMONO_ONDISABLE_OFFSET))(this);
		}
	};
}
