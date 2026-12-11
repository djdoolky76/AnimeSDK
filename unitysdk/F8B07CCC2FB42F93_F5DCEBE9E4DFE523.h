#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class F8B07CCC2FB42F93;
namespace Proto { class MarketMessageLikeRsp; }
namespace System { template <typename T> class Action_1; }

#define F8B07CCC2FB42F93_F5DCEBE9E4DFE523_BB74ADBDA088EDF6_OFFSET UNITYSDK_OFFSET(0x8709640)
#define F8B07CCC2FB42F93_F5DCEBE9E4DFE523__CTOR_OFFSET UNITYSDK_OFFSET(0x8701D50)

inline static constexpr unsigned int F8B07CCC2FB42F93_F5DCEBE9E4DFE523_TypeDefinitionIndex = 19093;

class F8B07CCC2FB42F93_F5DCEBE9E4DFE523 : public ::System::Object
{
public:
	::F8B07CCC2FB42F93* BC616BB28EA26010; // 0x10
	::System::Action_1<::System::Boolean>* B3D271288425E9AB; // 0x18
	::System::UInt32 A7DD83D29C61670A; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F8B07CCC2FB42F93_F5DCEBE9E4DFE523__CTOR_OFFSET))(this);
	}

	::System::Void BB74ADBDA088EDF6(::Proto::MarketMessageLikeRsp* B211F7802949BF11)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::MarketMessageLikeRsp*))((::PBYTE)hIl2Cpp + F8B07CCC2FB42F93_F5DCEBE9E4DFE523_BB74ADBDA088EDF6_OFFSET))(this, B211F7802949BF11);
	}
};
