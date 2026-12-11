#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::Diagnostics { class Stopwatch; }
namespace System::Text { class StringBuilder; }

#define FE7597856F8776FC_E28E853284475314_OFFSET UNITYSDK_OFFSET(0x6703390)
#define FE7597856F8776FC_F1B304E66804104C_OFFSET UNITYSDK_OFFSET(0x6703540)
#define FE7597856F8776FC__CTOR_OFFSET UNITYSDK_OFFSET(0x6703820)

inline static constexpr unsigned int FE7597856F8776FC_TypeDefinitionIndex = 31211;

class FE7597856F8776FC : public ::System::Object
{
public:
	// static const ::System::String* F0DB2F2C700F50B9; // 0x0
	// static const ::System::String* B71757AED7139150; // 0x0
	::System::Text::StringBuilder* AFF15963C2F172BF; // 0x10
	::System::Diagnostics::Stopwatch* AE3FE5CF7CB5180F; // 0x18
	::System::String* E351E7A9EF095E09; // 0x20

	::System::Void _ctor(::System::String* A647DED12DEDADCB)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + FE7597856F8776FC__CTOR_OFFSET))(this, A647DED12DEDADCB);
	}

	::System::Int64 E28E853284475314()
	{
		return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + FE7597856F8776FC_E28E853284475314_OFFSET))(this);
	}

	::System::Void F1B304E66804104C()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FE7597856F8776FC_F1B304E66804104C_OFFSET))(this);
	}
};
