#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define BBF3263AF0646AD0__CTOR_OFFSET UNITYSDK_OFFSET(0x9F68F90)

inline static constexpr unsigned int BBF3263AF0646AD0_TypeDefinitionIndex = 23533;

class BBF3263AF0646AD0 : public ::System::Object
{
public:
	::System::String* B143183874707C41; // 0x10
	::System::String* EF268788E99EC80E; // 0x18
	::System::String* F13DBDEDEC1CD97D; // 0x20
	::System::String* F5A00129B31EBC0C; // 0x28
	::System::String* BC2772C6F4507DEE; // 0x30
	::System::Int64 F58A04655C4FF41B; // 0x38
	::System::Boolean A59D5841A6FC3D1A; // 0x40
	::System::Boolean A4C6535A18620B28; // 0x41
	::System::Boolean A4F9F535B5C9175F; // 0x42

	::System::Void _ctor(::System::String* F5A00129B31EBC0C, ::System::String* BC2772C6F4507DEE, ::System::String* F13DBDEDEC1CD97D, ::System::Int64 F58A04655C4FF41B, ::System::String* EF268788E99EC80E, ::System::Boolean A4C6535A18620B28)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*, ::System::String*, ::System::Int64, ::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + BBF3263AF0646AD0__CTOR_OFFSET))(this, F5A00129B31EBC0C, BC2772C6F4507DEE, F13DBDEDEC1CD97D, F58A04655C4FF41B, EF268788E99EC80E, A4C6535A18620B28);
	}
};
