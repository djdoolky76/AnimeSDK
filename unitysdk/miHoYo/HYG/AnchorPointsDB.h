#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/AnchorPointRangeType.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace miHoYo::HYG { class AnchorGroup; }
namespace miHoYo::HYG { class AnchorPoint; }
namespace miHoYo::HYG { class SceneAnchorPoints; }

#define MIHOYO_HYG_ANCHORPOINTSDB_ADDPOINT_OFFSET UNITYSDK_OFFSET(0x9C3FD00)
#define MIHOYO_HYG_ANCHORPOINTSDB_ADDSCENECONTAINNER_OFFSET UNITYSDK_OFFSET(0x9C3F820)
#define MIHOYO_HYG_ANCHORPOINTSDB_ADDSUBGROUP_OFFSET UNITYSDK_OFFSET(0x9C40150)
#define MIHOYO_HYG_ANCHORPOINTSDB_CLEARGROUPPOINT_OFFSET UNITYSDK_OFFSET(0x9C418F0)
#define MIHOYO_HYG_ANCHORPOINTSDB_CLEARSCENEPOINTS_OFFSET UNITYSDK_OFFSET(0x9C40BB0)
#define MIHOYO_HYG_ANCHORPOINTSDB_DELETEGROUP_OFFSET UNITYSDK_OFFSET(0x9C403B0)
#define MIHOYO_HYG_ANCHORPOINTSDB_DELETEPOINT_OFFSET UNITYSDK_OFFSET(0x9C42480)
#define MIHOYO_HYG_ANCHORPOINTSDB_GETANCHORPOINTLOCALPOSFROMWORLDPOS_OFFSET UNITYSDK_OFFSET(0x9C40DD0)
#define MIHOYO_HYG_ANCHORPOINTSDB_GETANCHORPOINTLOCALROTFROMWORLDROT_OFFSET UNITYSDK_OFFSET(0x9C41FF0)
#define MIHOYO_HYG_ANCHORPOINTSDB_GETANCHORPOINTRANGETYPE_OFFSET UNITYSDK_OFFSET(0x9C41610)
#define MIHOYO_HYG_ANCHORPOINTSDB_GETANCHORPOINTRANGE_OFFSET UNITYSDK_OFFSET(0x9C416F0)
#define MIHOYO_HYG_ANCHORPOINTSDB_GETANCHORPOINTSCENEID_OFFSET UNITYSDK_OFFSET(0x9C43040)
#define MIHOYO_HYG_ANCHORPOINTSDB_GETANCHORPOINTWORLDANGLE_OFFSET UNITYSDK_OFFSET(0x9C422A0)
#define MIHOYO_HYG_ANCHORPOINTSDB_GETANCHORPOINTWORLDPOSFROMLOCALPOS_OFFSET UNITYSDK_OFFSET(0x9C42E00)
#define MIHOYO_HYG_ANCHORPOINTSDB_GETANCHORPOINTWORLDPOSITION_OFFSET UNITYSDK_OFFSET(0x9C41170)
#define MIHOYO_HYG_ANCHORPOINTSDB_GETANCHORPOINTWORLDROTATION_OFFSET UNITYSDK_OFFSET(0x9C41280)
#define MIHOYO_HYG_ANCHORPOINTSDB_GETANCHORPOINTWORLDROTFROMLOCALROT_OFFSET UNITYSDK_OFFSET(0x9C41380)
#define MIHOYO_HYG_ANCHORPOINTSDB_HASPOINTID_OFFSET UNITYSDK_OFFSET(0x9C3FC20)
#define MIHOYO_HYG_ANCHORPOINTSDB_TRYGETANCHORPOINT_OFFSET UNITYSDK_OFFSET(0x9C41050)
#define MIHOYO_HYG_ANCHORPOINTSDB_TRYGETNEXTIDWITHRANDOM_OFFSET UNITYSDK_OFFSET(0x9C3F990)
#define MIHOYO_HYG_ANCHORPOINTSDB__CTOR_OFFSET UNITYSDK_OFFSET(0x9C40AC0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int AnchorPointsDB_TypeDefinitionIndex = 22534;

	class AnchorPointsDB : public ::System::Object
	{
	public:
		::System::Collections::Generic::Dictionary_2<::System::UInt32, ::miHoYo::HYG::AnchorPoint*>* anchorPoints; // 0x10
		::System::Collections::Generic::Dictionary_2<::System::UInt32, ::miHoYo::HYG::AnchorGroup*>* anchorGroups; // 0x18
		::System::Collections::Generic::Dictionary_2<::System::UInt32, ::miHoYo::HYG::SceneAnchorPoints*>* scenePoints; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ANCHORPOINTSDB__CTOR_OFFSET))(this);
		}

		::System::Void AddSceneContainner(::miHoYo::HYG::SceneAnchorPoints* FD65E0FC7E668392)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::SceneAnchorPoints*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ANCHORPOINTSDB_ADDSCENECONTAINNER_OFFSET))(this, FD65E0FC7E668392);
		}

		::System::Boolean TryGetNextIDWithRandom(::System::UInt32& B2D59CC916ADC755)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ANCHORPOINTSDB_TRYGETNEXTIDWITHRANDOM_OFFSET))(this, B2D59CC916ADC755);
		}

		::System::Void AddPoint(::miHoYo::HYG::AnchorPoint* EE91206186B19D48, ::System::UInt32 B7B1DD6A2D7BC6EC, ::System::UInt32 ACEE1142FD700270)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::AnchorPoint*, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ANCHORPOINTSDB_ADDPOINT_OFFSET))(this, EE91206186B19D48, B7B1DD6A2D7BC6EC, ACEE1142FD700270);
		}

		::System::Boolean HasPointID(::System::UInt32 F91819856C862CCF)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ANCHORPOINTSDB_HASPOINTID_OFFSET))(this, F91819856C862CCF);
		}

		::System::Void DeleteGroup(::System::UInt32 ACEE1142FD700270)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ANCHORPOINTSDB_DELETEGROUP_OFFSET))(this, ACEE1142FD700270);
		}

		::System::Void AddSubGroup(::miHoYo::HYG::AnchorGroup* F702B42BF3078ADF, ::System::UInt32 B7B1DD6A2D7BC6EC)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::AnchorGroup*, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ANCHORPOINTSDB_ADDSUBGROUP_OFFSET))(this, F702B42BF3078ADF, B7B1DD6A2D7BC6EC);
		}

		::System::Void ClearScenePoints(::System::UInt32 B7B1DD6A2D7BC6EC)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ANCHORPOINTSDB_CLEARSCENEPOINTS_OFFSET))(this, B7B1DD6A2D7BC6EC);
		}

		::UnityEngine::Vector3 GetAnchorPointLocalPosFromWorldPos(::UnityEngine::Vector3 A1B6624EDD6BB55A, ::System::UInt32 BB012476AAB63565)
		{
			return ((::UnityEngine::Vector3(*)(::PVOID, ::UnityEngine::Vector3, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ANCHORPOINTSDB_GETANCHORPOINTLOCALPOSFROMWORLDPOS_OFFSET))(this, A1B6624EDD6BB55A, BB012476AAB63565);
		}

		::System::Boolean TryGetAnchorPoint(::System::UInt32 F91819856C862CCF, ::miHoYo::HYG::AnchorPoint*& EE91206186B19D48)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::miHoYo::HYG::AnchorPoint*&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ANCHORPOINTSDB_TRYGETANCHORPOINT_OFFSET))(this, F91819856C862CCF, EE91206186B19D48);
		}

		::UnityEngine::Quaternion GetAnchorPointWorldRotFromLocalRot(::UnityEngine::Quaternion B23575F9F099912A, ::System::UInt32 BB012476AAB63565)
		{
			return ((::UnityEngine::Quaternion(*)(::PVOID, ::UnityEngine::Quaternion, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ANCHORPOINTSDB_GETANCHORPOINTWORLDROTFROMLOCALROT_OFFSET))(this, B23575F9F099912A, BB012476AAB63565);
		}

		::UnityEngine::Quaternion GetAnchorPointWorldRotation(::System::UInt32 BB012476AAB63565)
		{
			return ((::UnityEngine::Quaternion(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ANCHORPOINTSDB_GETANCHORPOINTWORLDROTATION_OFFSET))(this, BB012476AAB63565);
		}

		::miHoYo::HYG::AnchorPointRangeType GetAnchorPointRangeType(::System::UInt32 BB012476AAB63565)
		{
			return ((::miHoYo::HYG::AnchorPointRangeType(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ANCHORPOINTSDB_GETANCHORPOINTRANGETYPE_OFFSET))(this, BB012476AAB63565);
		}

		::UnityEngine::Vector2 GetAnchorPointRange(::System::UInt32 BB012476AAB63565)
		{
			return ((::UnityEngine::Vector2(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ANCHORPOINTSDB_GETANCHORPOINTRANGE_OFFSET))(this, BB012476AAB63565);
		}

		::UnityEngine::Vector3 GetAnchorPointWorldPosition(::System::UInt32 BB012476AAB63565)
		{
			return ((::UnityEngine::Vector3(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ANCHORPOINTSDB_GETANCHORPOINTWORLDPOSITION_OFFSET))(this, BB012476AAB63565);
		}

		::System::Void ClearGroupPoint(::System::UInt32 BF17055BEB427F74)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ANCHORPOINTSDB_CLEARGROUPPOINT_OFFSET))(this, BF17055BEB427F74);
		}

		::UnityEngine::Quaternion GetAnchorPointLocalRotFromWorldRot(::UnityEngine::Quaternion A13EE29A747F4447, ::System::UInt32 BB012476AAB63565)
		{
			return ((::UnityEngine::Quaternion(*)(::PVOID, ::UnityEngine::Quaternion, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ANCHORPOINTSDB_GETANCHORPOINTLOCALROTFROMWORLDROT_OFFSET))(this, A13EE29A747F4447, BB012476AAB63565);
		}

		::UnityEngine::Vector3 GetAnchorPointWorldAngle(::System::UInt32 BB012476AAB63565)
		{
			return ((::UnityEngine::Vector3(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ANCHORPOINTSDB_GETANCHORPOINTWORLDANGLE_OFFSET))(this, BB012476AAB63565);
		}

		::System::Void DeletePoint(::System::UInt32 BB012476AAB63565)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ANCHORPOINTSDB_DELETEPOINT_OFFSET))(this, BB012476AAB63565);
		}

		::UnityEngine::Vector3 GetAnchorPointWorldPosFromLocalPos(::UnityEngine::Vector3 B054E8E6430BB0A7, ::System::UInt32 BB012476AAB63565)
		{
			return ((::UnityEngine::Vector3(*)(::PVOID, ::UnityEngine::Vector3, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ANCHORPOINTSDB_GETANCHORPOINTWORLDPOSFROMLOCALPOS_OFFSET))(this, B054E8E6430BB0A7, BB012476AAB63565);
		}

		::System::UInt32 GetAnchorPointSceneId(::System::UInt32 E11D72244BF4A280)
		{
			return ((::System::UInt32(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ANCHORPOINTSDB_GETANCHORPOINTSCENEID_OFFSET))(this, E11D72244BF4A280);
		}
	};
}
