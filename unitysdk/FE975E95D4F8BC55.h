#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"

namespace System { class String; }

#define FE975E95D4F8BC55_BD86241311360172_OFFSET UNITYSDK_OFFSET(0x13D173D0)
#define FE975E95D4F8BC55_F8044DA06344089F_OFFSET UNITYSDK_OFFSET(0x13D173B0)
#define FE975E95D4F8BC55__CTOR_1_OFFSET UNITYSDK_OFFSET(0x13D173C0)
#define FE975E95D4F8BC55__CTOR_OFFSET UNITYSDK_OFFSET(0x13D173A0)

inline static constexpr unsigned int FE975E95D4F8BC55_TypeDefinitionIndex = 59932;

class FE975E95D4F8BC55 : public ::System::Attribute
{
public:
	::System::String* A901C34D6A4435E7; // 0x10
	::System::String* BF57113D59ACC2B2; // 0x18
	::System::Boolean BA875E4C4D1D1F71; // 0x20
	::System::Boolean F620BEFA582C34C2; // 0x21
	::System::Boolean F65665D896C03963; // 0x22

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FE975E95D4F8BC55__CTOR_OFFSET))(this);
	}

	::System::Void _ctor_1(::System::String* B68FE63E3C4511BA, ::System::Boolean B74E5549662519DA)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + FE975E95D4F8BC55__CTOR_1_OFFSET))(this, B68FE63E3C4511BA, B74E5549662519DA);
	}

	::System::Void F8044DA06344089F(::System::String* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + FE975E95D4F8BC55_F8044DA06344089F_OFFSET))(this, E195662459BB85EA);
	}

	::System::String* BD86241311360172()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FE975E95D4F8BC55_BD86241311360172_OFFSET))(this);
	}
};
