#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/AnchorPointRangeType.h"
#include "unitysdk/miHoYo/HYG/SceneAnchorSourceType.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }
namespace miHoYo::HYG { class AnchorPointsDB; }
namespace miHoYo::HYG { class PositionInfo; }

#define MIHOYO_HYG_ANCHORPOINT_GETPOSITION_OFFSET UNITYSDK_OFFSET(0xB2BF6B0)
#define MIHOYO_HYG_ANCHORPOINT_GETROTATION_OFFSET UNITYSDK_OFFSET(0xB2BFA80)
#define MIHOYO_HYG_ANCHORPOINT_GET_ISSCENEPOINT_OFFSET UNITYSDK_OFFSET(0xB2BF810)
#define MIHOYO_HYG_ANCHORPOINT_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB2BFBD0)
#define MIHOYO_HYG_ANCHORPOINT_LOCALPOS2WORLDPOS_OFFSET UNITYSDK_OFFSET(0xB2BF3F0)
#define MIHOYO_HYG_ANCHORPOINT_LOCALROT2WORLDROT_OFFSET UNITYSDK_OFFSET(0xB2BF1C0)
#define MIHOYO_HYG_ANCHORPOINT_SETPOSITION_OFFSET UNITYSDK_OFFSET(0xB2BEEA0)
#define MIHOYO_HYG_ANCHORPOINT_SETROTATION_OFFSET UNITYSDK_OFFSET(0xB2BF5C0)
#define MIHOYO_HYG_ANCHORPOINT_WORLDPOS2LOCALPOS_OFFSET UNITYSDK_OFFSET(0xB2BEFB0)
#define MIHOYO_HYG_ANCHORPOINT_WORLDROT2LOCALROT_OFFSET UNITYSDK_OFFSET(0xB2BF820)
#define MIHOYO_HYG_ANCHORPOINT__CTOR_OFFSET UNITYSDK_OFFSET(0xB2BFD90)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int AnchorPoint_TypeDefinitionIndex = 6959;

	class AnchorPoint : public ::System::Object
	{
	public:
		::System::UInt32 id; // 0x10
		::System::UInt32 parentId; // 0x14
		::System::String* name; // 0x18
		::miHoYo::HYG::SceneAnchorSourceType sceneAnchorSourceType; // 0x20
		::System::Byte _padding0[0x4];
		::miHoYo::HYG::PositionInfo* dynamicPositionInfo; // 0x28
		::UnityEngine::Vector3 position; // 0x30
		::UnityEngine::Quaternion rotation; // 0x3C
		::miHoYo::HYG::AnchorPointRangeType rangeType; // 0x4C
		::UnityEngine::Vector2 ringRadius; // 0x50
		::UnityEngine::Vector2 outerXZ; // 0x58
		::System::Single circleRadius; // 0x60

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ANCHORPOINT__CTOR_OFFSET))(this);
		}

		::System::Void SetPosition(::miHoYo::HYG::AnchorPointsDB* BA9FA1C450239E49, ::UnityEngine::Vector3 AEC8D42E59162A9C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::AnchorPointsDB*, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ANCHORPOINT_SETPOSITION_OFFSET))(this, BA9FA1C450239E49, AEC8D42E59162A9C);
		}

		::UnityEngine::Vector3 WorldPos2LocalPos(::UnityEngine::Vector3 A1B6624EDD6BB55A)
		{
			return ((::UnityEngine::Vector3(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ANCHORPOINT_WORLDPOS2LOCALPOS_OFFSET))(this, A1B6624EDD6BB55A);
		}

		::UnityEngine::Quaternion LocalRot2WorldRot(::UnityEngine::Quaternion B23575F9F099912A)
		{
			return ((::UnityEngine::Quaternion(*)(::PVOID, ::UnityEngine::Quaternion))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ANCHORPOINT_LOCALROT2WORLDROT_OFFSET))(this, B23575F9F099912A);
		}

		::UnityEngine::Vector3 LocalPos2WorldPos(::UnityEngine::Vector3 B054E8E6430BB0A7)
		{
			return ((::UnityEngine::Vector3(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ANCHORPOINT_LOCALPOS2WORLDPOS_OFFSET))(this, B054E8E6430BB0A7);
		}

		::System::Void SetRotation(::miHoYo::HYG::AnchorPointsDB* BA9FA1C450239E49, ::UnityEngine::Quaternion E18335CD8BAB3166)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::AnchorPointsDB*, ::UnityEngine::Quaternion))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ANCHORPOINT_SETROTATION_OFFSET))(this, BA9FA1C450239E49, E18335CD8BAB3166);
		}

		::UnityEngine::Vector3 GetPosition(::miHoYo::HYG::AnchorPointsDB* BA9FA1C450239E49)
		{
			return ((::UnityEngine::Vector3(*)(::PVOID, ::miHoYo::HYG::AnchorPointsDB*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ANCHORPOINT_GETPOSITION_OFFSET))(this, BA9FA1C450239E49);
		}

		::UnityEngine::Quaternion WorldRot2LocalRot(::UnityEngine::Quaternion A13EE29A747F4447)
		{
			return ((::UnityEngine::Quaternion(*)(::PVOID, ::UnityEngine::Quaternion))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ANCHORPOINT_WORLDROT2LOCALROT_OFFSET))(this, A13EE29A747F4447);
		}

		::UnityEngine::Quaternion GetRotation(::miHoYo::HYG::AnchorPointsDB* BA9FA1C450239E49)
		{
			return ((::UnityEngine::Quaternion(*)(::PVOID, ::miHoYo::HYG::AnchorPointsDB*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ANCHORPOINT_GETROTATION_OFFSET))(this, BA9FA1C450239E49);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ANCHORPOINT_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Boolean get_IsScenePoint()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ANCHORPOINT_GET_ISSCENEPOINT_OFFSET))(this);
		}
	};
}
