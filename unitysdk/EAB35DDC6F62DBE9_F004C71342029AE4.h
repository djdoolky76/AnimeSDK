#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Proto { class StartFlowRsp; }
namespace System { template <typename T> class Action_1; }

#define EAB35DDC6F62DBE9_F004C71342029AE4_F92C4C4CAF1DE79F_OFFSET UNITYSDK_OFFSET(0xD325D30)
#define EAB35DDC6F62DBE9_F004C71342029AE4__CTOR_OFFSET UNITYSDK_OFFSET(0xD324D10)

inline static constexpr unsigned int EAB35DDC6F62DBE9_F004C71342029AE4_TypeDefinitionIndex = 18084;

class EAB35DDC6F62DBE9_F004C71342029AE4 : public ::System::Object
{
public:
	::System::Action_1<::System::UInt64>* BE338B5A0126E7A7; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EAB35DDC6F62DBE9_F004C71342029AE4__CTOR_OFFSET))(this);
	}

	::System::Void F92C4C4CAF1DE79F(::Proto::StartFlowRsp* B211F7802949BF11)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::StartFlowRsp*))((::PBYTE)hIl2Cpp + EAB35DDC6F62DBE9_F004C71342029AE4_F92C4C4CAF1DE79F_OFFSET))(this, B211F7802949BF11);
	}
};
