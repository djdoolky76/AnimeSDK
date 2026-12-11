#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"

namespace System { class String; }

#define EF4C3E3D55E4590C_BD86241311360172_OFFSET UNITYSDK_OFFSET(0x13D18700)
#define EF4C3E3D55E4590C_F8044DA06344089F_OFFSET UNITYSDK_OFFSET(0x13D186D0)
#define EF4C3E3D55E4590C__CTOR_1_OFFSET UNITYSDK_OFFSET(0x13D186F0)
#define EF4C3E3D55E4590C__CTOR_OFFSET UNITYSDK_OFFSET(0x13D186E0)

inline static constexpr unsigned int EF4C3E3D55E4590C_TypeDefinitionIndex = 60039;

class EF4C3E3D55E4590C : public ::System::Attribute
{
public:
	::System::String* BF57113D59ACC2B2; // 0x10
	::System::String* A901C34D6A4435E7; // 0x18
	::System::String* ECC3E49DFA1213DF; // 0x20

	::System::Void _ctor(::System::String* A6EFF0EBB0D6C6C4, ::System::String* B68FE63E3C4511BA)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + EF4C3E3D55E4590C__CTOR_OFFSET))(this, A6EFF0EBB0D6C6C4, B68FE63E3C4511BA);
	}

	::System::Void _ctor_1()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EF4C3E3D55E4590C__CTOR_1_OFFSET))(this);
	}

	::System::Void F8044DA06344089F(::System::String* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + EF4C3E3D55E4590C_F8044DA06344089F_OFFSET))(this, E195662459BB85EA);
	}

	::System::String* BD86241311360172()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EF4C3E3D55E4590C_BD86241311360172_OFFSET))(this);
	}
};
