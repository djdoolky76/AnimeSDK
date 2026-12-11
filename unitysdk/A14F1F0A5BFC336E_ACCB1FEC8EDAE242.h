#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class A14F1F0A5BFC336E;
namespace System { class String; }
namespace miHoYo::HYG::Album { class AlbumPhoto; }

#define A14F1F0A5BFC336E_ACCB1FEC8EDAE242_FD610D05B9BB44B5_OFFSET UNITYSDK_OFFSET(0x89C8CD0)
#define A14F1F0A5BFC336E_ACCB1FEC8EDAE242__CTOR_OFFSET UNITYSDK_OFFSET(0x89C7760)

inline static constexpr unsigned int A14F1F0A5BFC336E_ACCB1FEC8EDAE242_TypeDefinitionIndex = 20059;

class A14F1F0A5BFC336E_ACCB1FEC8EDAE242 : public ::System::Object
{
public:
	::System::String* BBE1F1C5B6ED6DB6; // 0x10
	::A14F1F0A5BFC336E* BC616BB28EA26010; // 0x18
	::System::UInt32 A9D994D403519372; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A14F1F0A5BFC336E_ACCB1FEC8EDAE242__CTOR_OFFSET))(this);
	}

	::System::Void FD610D05B9BB44B5(::System::Boolean F97DAC604283E2A0, ::miHoYo::HYG::Album::AlbumPhoto* EFAC0033CCD5E547)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean, ::miHoYo::HYG::Album::AlbumPhoto*))((::PBYTE)hIl2Cpp + A14F1F0A5BFC336E_ACCB1FEC8EDAE242_FD610D05B9BB44B5_OFFSET))(this, F97DAC604283E2A0, EFAC0033CCD5E547);
	}
};
