#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define FD47E08BC44CC896__CTOR_OFFSET UNITYSDK_OFFSET(0x8963200)

inline static constexpr unsigned int FD47E08BC44CC896_TypeDefinitionIndex = 19905;

class FD47E08BC44CC896 : public ::System::Object
{
public:
	::System::String* E72BDBB74FF9E4A2; // 0x10
	::System::Int64 F0C4195D45FF4AC5; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FD47E08BC44CC896__CTOR_OFFSET))(this);
	}
};
