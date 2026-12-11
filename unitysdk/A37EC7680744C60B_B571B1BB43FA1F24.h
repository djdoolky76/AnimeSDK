#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class A37EC7680744C60B;
namespace miHoYo::HYG::Album { class AlbumPhoto; }

#define A37EC7680744C60B_B571B1BB43FA1F24_E1974CE54F0D1385_OFFSET UNITYSDK_OFFSET(0xB853D90)
#define A37EC7680744C60B_B571B1BB43FA1F24__CTOR_OFFSET UNITYSDK_OFFSET(0xB853250)

inline static constexpr unsigned int A37EC7680744C60B_B571B1BB43FA1F24_TypeDefinitionIndex = 9098;

class A37EC7680744C60B_B571B1BB43FA1F24 : public ::System::Object
{
public:
	::miHoYo::HYG::Album::AlbumPhoto* A39B707EBC248069; // 0x10
	::A37EC7680744C60B* BC616BB28EA26010; // 0x18
	::System::UInt32 A9D994D403519372; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A37EC7680744C60B_B571B1BB43FA1F24__CTOR_OFFSET))(this);
	}

	::System::Void E1974CE54F0D1385(::System::Boolean F97DAC604283E2A0)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + A37EC7680744C60B_B571B1BB43FA1F24_E1974CE54F0D1385_OFFSET))(this, F97DAC604283E2A0);
	}
};
