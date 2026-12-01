#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/FlowCanvas/Nodes/AnchorPointForwardAxis.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System { class Object; }
namespace System { class String; }

inline static constexpr unsigned int DGKJCMHEBGB_TypeDefinitionIndex = 64143;

struct alignas(8) DGKJCMHEBGB
{
	::System::String* IBOHBOFPPJG; // 0x10
	::System::Int32 PCFFFMFILGE; // 0x18
	::MoleMole::FlowCanvas::Nodes::AnchorPointForwardAxis LBGDLMEBNBM; // 0x1C
	::System::Nullable_1<::UnityEngine::Vector3> EGCEEKKPKKL; // 0x20
	::System::Byte _padding0[0x8];
	::System::Nullable_1<::UnityEngine::Quaternion> HMBGCKCILOD; // 0x30
	::System::Byte _padding1[0xC];
	::System::Single JJDJCOGGLHK; // 0x44
	::System::Single KOIIHHBHHDN; // 0x48
	::System::Single DEDMGCOAGPA; // 0x4C
	::System::Nullable_1<::System::Object*> OJHCAGBKHMJ; // 0x50
};
