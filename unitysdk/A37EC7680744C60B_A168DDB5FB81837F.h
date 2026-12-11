#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class A37EC7680744C60B;
namespace System { class String; }
namespace miHoYo::HYG::Album { class AlbumPhoto; }

#define A37EC7680744C60B_A168DDB5FB81837F_E1E359F908B24FE8_OFFSET UNITYSDK_OFFSET(0xB853E60)
#define A37EC7680744C60B_A168DDB5FB81837F__CTOR_OFFSET UNITYSDK_OFFSET(0xB8535A0)

inline static constexpr unsigned int A37EC7680744C60B_A168DDB5FB81837F_TypeDefinitionIndex = 9099;

class A37EC7680744C60B_A168DDB5FB81837F : public ::System::Object
{
public:
	::A37EC7680744C60B* BC616BB28EA26010; // 0x10
	::System::String* BBE1F1C5B6ED6DB6; // 0x18
	::System::UInt32 A9D994D403519372; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A37EC7680744C60B_A168DDB5FB81837F__CTOR_OFFSET))(this);
	}

	::System::Void E1E359F908B24FE8(::System::Boolean F97DAC604283E2A0, ::miHoYo::HYG::Album::AlbumPhoto* A39B707EBC248069)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean, ::miHoYo::HYG::Album::AlbumPhoto*))((::PBYTE)hIl2Cpp + A37EC7680744C60B_A168DDB5FB81837F_E1E359F908B24FE8_OFFSET))(this, F97DAC604283E2A0, A39B707EBC248069);
	}
};
