#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Proto { class PlaceHabitatSiteRsp; }
namespace System { template <typename T> class Action_1; }

#define FD5A171819DF4CA8_F6B9483F11D5B72E_BBB0494444E425D2_OFFSET UNITYSDK_OFFSET(0xC4F9250)
#define FD5A171819DF4CA8_F6B9483F11D5B72E__CTOR_OFFSET UNITYSDK_OFFSET(0xC4F3860)

inline static constexpr unsigned int FD5A171819DF4CA8_F6B9483F11D5B72E_TypeDefinitionIndex = 1333;

class FD5A171819DF4CA8_F6B9483F11D5B72E : public ::System::Object
{
public:
	::System::Action_1<::System::Boolean>* B3D271288425E9AB; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FD5A171819DF4CA8_F6B9483F11D5B72E__CTOR_OFFSET))(this);
	}

	::System::Void BBB0494444E425D2(::Proto::PlaceHabitatSiteRsp* B211F7802949BF11)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::PlaceHabitatSiteRsp*))((::PBYTE)hIl2Cpp + FD5A171819DF4CA8_F6B9483F11D5B72E_BBB0494444E425D2_OFFSET))(this, B211F7802949BF11);
	}
};
