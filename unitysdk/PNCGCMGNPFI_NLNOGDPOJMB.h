#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector2.h"

#define PNCGCMGNPFI_NLNOGDPOJMB_CFMJDBOCACD_OFFSET UNITYSDK_OFFSET(0x1CAEBB50)
#define PNCGCMGNPFI_NLNOGDPOJMB__CTOR_OFFSET UNITYSDK_OFFSET(0x1CAEBB40)

inline static constexpr unsigned int PNCGCMGNPFI_NLNOGDPOJMB_TypeDefinitionIndex = 59743;

class PNCGCMGNPFI_NLNOGDPOJMB : public ::System::Object
{
public:
	::System::Single BNAKFKHPKDO; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PNCGCMGNPFI_NLNOGDPOJMB__CTOR_OFFSET))(this);
	}

	::System::Single CFMJDBOCACD(::UnityEngine::Vector2 CLNKAKKJGIA)
	{
		return ((::System::Single(*)(::PVOID, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + PNCGCMGNPFI_NLNOGDPOJMB_CFMJDBOCACD_OFFSET))(this, CLNKAKKJGIA);
	}
};
