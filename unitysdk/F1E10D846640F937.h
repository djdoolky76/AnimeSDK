#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HYGProtoTool/ProtoRef_1.h"
#include "unitysdk/System/Object.h"

namespace Proto { class SceneIndex; }
namespace Proto { class SceneInteractiveActionRespondRsp; }
namespace System { template <typename T> class Action_1; }
namespace miHoYo::HYG::Network { class NetHandler; }

#define F1E10D846640F937_AD6EE5FD93A1B82C_OFFSET UNITYSDK_OFFSET(0xCC903F0)
#define F1E10D846640F937__CTOR_OFFSET UNITYSDK_OFFSET(0xCC903D0)

inline static constexpr unsigned int F1E10D846640F937_TypeDefinitionIndex = 15883;

class F1E10D846640F937 : public ::System::Object
{
public:
	::System::Action_1<::Proto::SceneInteractiveActionRespondRsp*>* BDE29F0429852D2D; // 0x10
	::HYGProtoTool::ProtoRef_1<::Proto::SceneIndex*> AE6E0B526127F3D0; // 0x18
	::System::Byte _padding0[0x8];
	::System::UInt32 F4BE3AC216CD8085; // 0x28
	::System::Byte _padding1[0x4];
	::System::UInt64 BE47E120815CC1BC; // 0x30

	::System::Void _ctor(::HYGProtoTool::ProtoRef_1<::Proto::SceneIndex*> AADFECC0C76CC952, ::System::UInt32 BC7D76F1C7491BAD, ::System::UInt64 A90A5CDB30352AE8, ::System::Action_1<::Proto::SceneInteractiveActionRespondRsp*>* EC990D453FD826D5)
	{
		return ((::System::Void(*)(::PVOID, ::HYGProtoTool::ProtoRef_1<::Proto::SceneIndex*>, ::System::UInt32, ::System::UInt64, ::System::Action_1<::Proto::SceneInteractiveActionRespondRsp*>*))((::PBYTE)hIl2Cpp + F1E10D846640F937__CTOR_OFFSET))(this, AADFECC0C76CC952, BC7D76F1C7491BAD, A90A5CDB30352AE8, EC990D453FD826D5);
	}

	::System::Void AD6EE5FD93A1B82C(::miHoYo::HYG::Network::NetHandler* FB24A3D5CE80D662)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Network::NetHandler*))((::PBYTE)hIl2Cpp + F1E10D846640F937_AD6EE5FD93A1B82C_OFFSET))(this, FB24A3D5CE80D662);
	}
};
