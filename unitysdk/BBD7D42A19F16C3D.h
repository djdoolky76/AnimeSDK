#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/EntityAtlasChannels.h"

namespace System { class String; }

#define BBD7D42A19F16C3D__CTOR_OFFSET UNITYSDK_OFFSET(0x88A02B0)

inline static constexpr unsigned int BBD7D42A19F16C3D_TypeDefinitionIndex = 19515;

class BBD7D42A19F16C3D : public ::System::Object
{
public:
	::System::String* E72BDBB74FF9E4A2; // 0x10
	::System::String* E81B361623345C5D; // 0x18
	::miHoYo::HYG::EntityAtlasChannels ABE30D9F427B44E5; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BBD7D42A19F16C3D__CTOR_OFFSET))(this);
	}
};
