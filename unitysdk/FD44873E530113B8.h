#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ApplyClientAuthorityReason.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/GameSceneIndex.h"

namespace Proto { class ApplyClientAuthorityRsp; }
namespace System { class Action; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyCollection_1; }
namespace miHoYo::HYG::Network { class NetHandler; }

#define FD44873E530113B8_AD6EE5FD93A1B82C_OFFSET UNITYSDK_OFFSET(0xD13E030)
#define FD44873E530113B8__CTOR_OFFSET UNITYSDK_OFFSET(0xD13DFF0)

inline static constexpr unsigned int FD44873E530113B8_TypeDefinitionIndex = 17408;

class FD44873E530113B8 : public ::System::Object
{
public:
	::System::Action_1<::Proto::ApplyClientAuthorityRsp*>* F572EF6365118755; // 0x10
	::System::Collections::Generic::IReadOnlyCollection_1<::System::UInt64>* B527A5F7DDABF8E7; // 0x18
	::System::Action* E7061F3E292C7B09; // 0x20
	::miHoYo::HYG::GameSceneIndex FCAD3EAE8A81A3AE; // 0x28
	::System::Boolean E5566F44B72FA5AE; // 0x40
	::System::Boolean BC1678EBE436D3D4; // 0x41
	::System::Byte _padding0[0x2];
	::Proto::ApplyClientAuthorityReason EA7675B0587A4ABD; // 0x44

	::System::Void _ctor(::miHoYo::HYG::GameSceneIndex E767F731B7CE5C40, ::System::Collections::Generic::IReadOnlyCollection_1<::System::UInt64>* F23FAD4D6B3AA754, ::System::Boolean AC950C7B7CE9D93C, ::System::Boolean FB6B143F2B23A0DB, ::Proto::ApplyClientAuthorityReason ABF0A19B81CAB3C5, ::System::Action_1<::Proto::ApplyClientAuthorityRsp*>* B3D271288425E9AB, ::System::Action* A65772D62E42634C)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameSceneIndex, ::System::Collections::Generic::IReadOnlyCollection_1<::System::UInt64>*, ::System::Boolean, ::System::Boolean, ::Proto::ApplyClientAuthorityReason, ::System::Action_1<::Proto::ApplyClientAuthorityRsp*>*, ::System::Action*))((::PBYTE)hIl2Cpp + FD44873E530113B8__CTOR_OFFSET))(this, E767F731B7CE5C40, F23FAD4D6B3AA754, AC950C7B7CE9D93C, FB6B143F2B23A0DB, ABF0A19B81CAB3C5, B3D271288425E9AB, A65772D62E42634C);
	}

	::System::Void AD6EE5FD93A1B82C(::miHoYo::HYG::Network::NetHandler* FB24A3D5CE80D662)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Network::NetHandler*))((::PBYTE)hIl2Cpp + FD44873E530113B8_AD6EE5FD93A1B82C_OFFSET))(this, FB24A3D5CE80D662);
	}
};
