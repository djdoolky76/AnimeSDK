#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HYGProtoTool/ProtoRef_1.h"
#include "unitysdk/Proto/SceneInteractiveActionStopReason.h"
#include "unitysdk/System/Object.h"

namespace Proto { class SceneIndex; }
namespace Proto { class SceneInteractiveActionStopRsp; }
namespace System { template <typename T> class Action_1; }
namespace miHoYo::HYG::Network { class NetHandler; }

#define F4ABBB640D387ABB_AD6EE5FD93A1B82C_OFFSET UNITYSDK_OFFSET(0xC35B0E0)
#define F4ABBB640D387ABB__CTOR_OFFSET UNITYSDK_OFFSET(0xC35B210)

inline static constexpr unsigned int F4ABBB640D387ABB_TypeDefinitionIndex = 12362;

class F4ABBB640D387ABB : public ::System::Object
{
public:
	::System::Action_1<::Proto::SceneInteractiveActionStopRsp*>* BDE29F0429852D2D; // 0x10
	::HYGProtoTool::ProtoRef_1<::Proto::SceneIndex*> AE6E0B526127F3D0; // 0x18
	::System::Byte _padding0[0x8];
	::Proto::SceneInteractiveActionStopReason AA97410813B34D36; // 0x28

	::System::Void _ctor(::HYGProtoTool::ProtoRef_1<::Proto::SceneIndex*> AADFECC0C76CC952, ::Proto::SceneInteractiveActionStopReason BE4703E6E4BF251B, ::System::Action_1<::Proto::SceneInteractiveActionStopRsp*>* EC990D453FD826D5)
	{
		return ((::System::Void(*)(::PVOID, ::HYGProtoTool::ProtoRef_1<::Proto::SceneIndex*>, ::Proto::SceneInteractiveActionStopReason, ::System::Action_1<::Proto::SceneInteractiveActionStopRsp*>*))((::PBYTE)hIl2Cpp + F4ABBB640D387ABB__CTOR_OFFSET))(this, AADFECC0C76CC952, BE4703E6E4BF251B, EC990D453FD826D5);
	}

	::System::Void AD6EE5FD93A1B82C(::miHoYo::HYG::Network::NetHandler* FB24A3D5CE80D662)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Network::NetHandler*))((::PBYTE)hIl2Cpp + F4ABBB640D387ABB_AD6EE5FD93A1B82C_OFFSET))(this, FB24A3D5CE80D662);
	}
};
