#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Proto { class StellarSeaSetNpcTeamRsp; }
namespace System { template <typename T> class Action_1; }

#define B1906B04F618390C_B1DF352B07B5CCC2_F9D1B6292D962BA0_OFFSET UNITYSDK_OFFSET(0xCCE5600)
#define B1906B04F618390C_B1DF352B07B5CCC2__CTOR_OFFSET UNITYSDK_OFFSET(0xCCE1AA0)

inline static constexpr unsigned int B1906B04F618390C_B1DF352B07B5CCC2_TypeDefinitionIndex = 16018;

class B1906B04F618390C_B1DF352B07B5CCC2 : public ::System::Object
{
public:
	::System::Action_1<::System::Boolean>* B3D271288425E9AB; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B1906B04F618390C_B1DF352B07B5CCC2__CTOR_OFFSET))(this);
	}

	::System::Void F9D1B6292D962BA0(::Proto::StellarSeaSetNpcTeamRsp* AB86B43DFE29D347)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::StellarSeaSetNpcTeamRsp*))((::PBYTE)hIl2Cpp + B1906B04F618390C_B1DF352B07B5CCC2_F9D1B6292D962BA0_OFFSET))(this, AB86B43DFE29D347);
	}
};
