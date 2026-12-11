#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Proto { class TakePhotoRsp; }
namespace System { template <typename T> class Action_1; }

#define BD00F64A63B7192A_F04C4944D77E3351_E7F26D55FA9FF908_OFFSET UNITYSDK_OFFSET(0xBCB7C50)
#define BD00F64A63B7192A_F04C4944D77E3351__CTOR_OFFSET UNITYSDK_OFFSET(0xBCB6850)

inline static constexpr unsigned int BD00F64A63B7192A_F04C4944D77E3351_TypeDefinitionIndex = 10434;

class BD00F64A63B7192A_F04C4944D77E3351 : public ::System::Object
{
public:
	::System::Action_1<::Proto::TakePhotoRsp*>* B3D271288425E9AB; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BD00F64A63B7192A_F04C4944D77E3351__CTOR_OFFSET))(this);
	}

	::System::Void E7F26D55FA9FF908(::Proto::TakePhotoRsp* B211F7802949BF11)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::TakePhotoRsp*))((::PBYTE)hIl2Cpp + BD00F64A63B7192A_F04C4944D77E3351_E7F26D55FA9FF908_OFFSET))(this, B211F7802949BF11);
	}
};
