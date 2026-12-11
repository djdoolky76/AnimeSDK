#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class E9E0898411FE4FBC;
namespace Proto { class MainSceneCompanionStarRsp; }
namespace System { template <typename T> class Action_1; }

#define E9E0898411FE4FBC_F78CE7A55AFACFA4_BE72CC1FB64718EA_OFFSET UNITYSDK_OFFSET(0xC21AD90)
#define E9E0898411FE4FBC_F78CE7A55AFACFA4__CTOR_OFFSET UNITYSDK_OFFSET(0xC215BA0)

inline static constexpr unsigned int E9E0898411FE4FBC_F78CE7A55AFACFA4_TypeDefinitionIndex = 11990;

class E9E0898411FE4FBC_F78CE7A55AFACFA4 : public ::System::Object
{
public:
	::E9E0898411FE4FBC* BC616BB28EA26010; // 0x10
	::System::Action_1<::Proto::MainSceneCompanionStarRsp*>* B3D271288425E9AB; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E9E0898411FE4FBC_F78CE7A55AFACFA4__CTOR_OFFSET))(this);
	}

	::System::Void BE72CC1FB64718EA(::Proto::MainSceneCompanionStarRsp* B211F7802949BF11)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::MainSceneCompanionStarRsp*))((::PBYTE)hIl2Cpp + E9E0898411FE4FBC_F78CE7A55AFACFA4_BE72CC1FB64718EA_OFFSET))(this, B211F7802949BF11);
	}
};
