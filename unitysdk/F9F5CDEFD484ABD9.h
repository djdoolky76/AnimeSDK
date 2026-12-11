#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ApplyClientAuthorityReason.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/GameSceneIndex.h"

namespace Proto { class UnLockClientAuthorityByReasonRsp; }
namespace System { template <typename T> class Action_1; }
namespace miHoYo::HYG::Network { class NetHandler; }

#define F9F5CDEFD484ABD9_AD6EE5FD93A1B82C_OFFSET UNITYSDK_OFFSET(0x9D6E4C0)
#define F9F5CDEFD484ABD9__CTOR_OFFSET UNITYSDK_OFFSET(0x9D6E5C0)

inline static constexpr unsigned int F9F5CDEFD484ABD9_TypeDefinitionIndex = 22925;

class F9F5CDEFD484ABD9 : public ::System::Object
{
public:
	::System::Action_1<::Proto::UnLockClientAuthorityByReasonRsp*>* F572EF6365118755; // 0x10
	::Proto::ApplyClientAuthorityReason EA7675B0587A4ABD; // 0x18
	::System::Byte _padding0[0x4];
	::miHoYo::HYG::GameSceneIndex FCAD3EAE8A81A3AE; // 0x20

	::System::Void _ctor(::miHoYo::HYG::GameSceneIndex E767F731B7CE5C40, ::Proto::ApplyClientAuthorityReason ABF0A19B81CAB3C5, ::System::Action_1<::Proto::UnLockClientAuthorityByReasonRsp*>* B3D271288425E9AB)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameSceneIndex, ::Proto::ApplyClientAuthorityReason, ::System::Action_1<::Proto::UnLockClientAuthorityByReasonRsp*>*))((::PBYTE)hIl2Cpp + F9F5CDEFD484ABD9__CTOR_OFFSET))(this, E767F731B7CE5C40, ABF0A19B81CAB3C5, B3D271288425E9AB);
	}

	::System::Void AD6EE5FD93A1B82C(::miHoYo::HYG::Network::NetHandler* FB24A3D5CE80D662)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Network::NetHandler*))((::PBYTE)hIl2Cpp + F9F5CDEFD484ABD9_AD6EE5FD93A1B82C_OFFSET))(this, FB24A3D5CE80D662);
	}
};
