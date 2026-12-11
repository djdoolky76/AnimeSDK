#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define AKUTILITIES_B006E23367549F87_A6478F9268D8315E_OFFSET UNITYSDK_OFFSET(0x619A1F0)
#define AKUTILITIES_B006E23367549F87_B27A70D68FFE3B81_OFFSET UNITYSDK_OFFSET(0x619A230)
#define AKUTILITIES_B006E23367549F87_FACA9EFA0F48E630_OFFSET UNITYSDK_OFFSET(0x619A260)
#define AKUTILITIES_B006E23367549F87__CCTOR_OFFSET UNITYSDK_OFFSET(0x619A1C0)
#define AKUTILITIES_B006E23367549F87__CTOR_OFFSET UNITYSDK_OFFSET(0x619A3E0)

inline static constexpr unsigned int AkUtilities_B006E23367549F87_TypeDefinitionIndex = 61698;

class AkUtilities_B006E23367549F87 : public ::System::Object
{
public:
	static ::System::Byte* StaticGet_BC6387842522DE79()
	{
		return (::System::Byte*)Il2CppClass::FromTypeDefinitionIndex(AkUtilities_B006E23367549F87_TypeDefinitionIndex)->GetStaticField(0xF4, 1);
	}
	static ::System::UInt32* StaticGet_FA7AAD62AB2CE223()
	{
		return (::System::UInt32*)Il2CppClass::FromTypeDefinitionIndex(AkUtilities_B006E23367549F87_TypeDefinitionIndex)->GetStaticField(0xF8, 1);
	}
	// static const ::System::UInt32 B9DEFC3E3D75E828 = 0x1000193; // 0x0
	// static const ::System::UInt32 FEA59C355BBC5952 = 0x811C9DC5; // 0x0

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AKUTILITIES_B006E23367549F87__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AKUTILITIES_B006E23367549F87__CTOR_OFFSET))(this);
	}

	static ::System::Byte B27A70D68FFE3B81()
	{
		return ((::System::Byte(*)())((::PBYTE)hIl2Cpp + AKUTILITIES_B006E23367549F87_B27A70D68FFE3B81_OFFSET))();
	}

	static ::System::Void A6478F9268D8315E(::System::Byte E195662459BB85EA)
	{
		return ((::System::Void(*)(::System::Byte))((::PBYTE)hIl2Cpp + AKUTILITIES_B006E23367549F87_A6478F9268D8315E_OFFSET))(E195662459BB85EA);
	}

	static ::System::UInt32 FACA9EFA0F48E630(::System::String* F87B1F179A4C333F)
	{
		return ((::System::UInt32(*)(::System::String*))((::PBYTE)hIl2Cpp + AKUTILITIES_B006E23367549F87_FACA9EFA0F48E630_OFFSET))(F87B1F179A4C333F);
	}
};
