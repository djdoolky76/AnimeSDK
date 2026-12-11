#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HYGProtoTool/ProtoRef_1.h"
#include "unitysdk/System/Object.h"

class B6782DE4D56D2113;
namespace Proto { class NpcDecorateIndoorCandidate; }
namespace Proto { class NpcDecorateIndoorRsp; }
namespace System { template <typename T> class Action_1; }

#define B6782DE4D56D2113_FB40DC489CBFA5B7_A95263E9B29BC428_OFFSET UNITYSDK_OFFSET(0xC107720)
#define B6782DE4D56D2113_FB40DC489CBFA5B7__CTOR_OFFSET UNITYSDK_OFFSET(0xC104D60)

inline static constexpr unsigned int B6782DE4D56D2113_FB40DC489CBFA5B7_TypeDefinitionIndex = 11571;

class B6782DE4D56D2113_FB40DC489CBFA5B7 : public ::System::Object
{
public:
	::B6782DE4D56D2113* BC616BB28EA26010; // 0x10
	::HYGProtoTool::ProtoRef_1<::Proto::NpcDecorateIndoorCandidate*> B6BB1A1409A579D5; // 0x18
	::System::Byte _padding0[0x8];
	::System::Action_1<::System::Int32>* B3D271288425E9AB; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B6782DE4D56D2113_FB40DC489CBFA5B7__CTOR_OFFSET))(this);
	}

	::System::Void A95263E9B29BC428(::Proto::NpcDecorateIndoorRsp* A936280392CF0003)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::NpcDecorateIndoorRsp*))((::PBYTE)hIl2Cpp + B6782DE4D56D2113_FB40DC489CBFA5B7_A95263E9B29BC428_OFFSET))(this, A936280392CF0003);
	}
};
