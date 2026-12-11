#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define AE386B8725C3BE84_A0A531B03AB974CE_OFFSET UNITYSDK_OFFSET(0x6959120)
#define AE386B8725C3BE84_A648CC38D1DB382D_OFFSET UNITYSDK_OFFSET(0x6959280)
#define AE386B8725C3BE84_B4AC0C5E27CC1389_OFFSET UNITYSDK_OFFSET(0x6959000)
#define AE386B8725C3BE84_BDB43AEE9C7C5995_OFFSET UNITYSDK_OFFSET(0x6958EF0)
#define AE386B8725C3BE84_E220F5BCD031C0C3_OFFSET UNITYSDK_OFFSET(0x6958990)
#define AE386B8725C3BE84_EBD00AB0BA6B2DE7_OFFSET UNITYSDK_OFFSET(0x69593F0)
#define AE386B8725C3BE84_F49155A22CE2F3C6_OFFSET UNITYSDK_OFFSET(0x6958850)
#define AE386B8725C3BE84_F9DA1097D40CC344_OFFSET UNITYSDK_OFFSET(0x6959320)
#define AE386B8725C3BE84__CCTOR_OFFSET UNITYSDK_OFFSET(0x69587D0)

inline static constexpr unsigned int AE386B8725C3BE84_TypeDefinitionIndex = 32348;

class AE386B8725C3BE84 : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_B0BB649C828579B4()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(AE386B8725C3BE84_TypeDefinitionIndex)->GetStaticField(0x18568, 2);
	}
	static ::Il2CppArray<::System::Int32>** StaticGet_B22B0E9A380EBB50()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(AE386B8725C3BE84_TypeDefinitionIndex)->GetStaticField(0x18570, 2);
	}
	static ::System::Int32* StaticGet_F964F0E5ED801033()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(AE386B8725C3BE84_TypeDefinitionIndex)->GetStaticField(0x96D0, 1);
	}
	// static const ::System::Int32 E96D758DA3F01C91 = 0x3; // 0x0
	// static const ::System::Int32 BE50BBB7FB5C518C = 0x14; // 0x0
	// static const ::System::Int32 E3313ACA6E6AA38A = 0x12; // 0x0
	// static const ::System::Int32 A13C9D7BE18F2778 = 0x100000; // 0x0

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AE386B8725C3BE84__CCTOR_OFFSET))();
	}

	static ::System::Int32 E220F5BCD031C0C3()
	{
		return ((::System::Int32(*)())((::PBYTE)hIl2Cpp + AE386B8725C3BE84_E220F5BCD031C0C3_OFFSET))();
	}

	static ::System::Int32 BDB43AEE9C7C5995(::System::Int32 EFF1A49B2A0B062F)
	{
		return ((::System::Int32(*)(::System::Int32))((::PBYTE)hIl2Cpp + AE386B8725C3BE84_BDB43AEE9C7C5995_OFFSET))(EFF1A49B2A0B062F);
	}

	static ::System::Int32 B4AC0C5E27CC1389(::System::Int32 EFF1A49B2A0B062F)
	{
		return ((::System::Int32(*)(::System::Int32))((::PBYTE)hIl2Cpp + AE386B8725C3BE84_B4AC0C5E27CC1389_OFFSET))(EFF1A49B2A0B062F);
	}

	static ::System::String* A0A531B03AB974CE(::System::Int32 A886FCFAE16F8165)
	{
		return ((::System::String*(*)(::System::Int32))((::PBYTE)hIl2Cpp + AE386B8725C3BE84_A0A531B03AB974CE_OFFSET))(A886FCFAE16F8165);
	}

	static ::System::Int32 A648CC38D1DB382D(::System::Int32 A886FCFAE16F8165)
	{
		return ((::System::Int32(*)(::System::Int32))((::PBYTE)hIl2Cpp + AE386B8725C3BE84_A648CC38D1DB382D_OFFSET))(A886FCFAE16F8165);
	}

	static ::System::Int32 F9DA1097D40CC344(::System::Int32 F0C4195D45FF4AC5)
	{
		return ((::System::Int32(*)(::System::Int32))((::PBYTE)hIl2Cpp + AE386B8725C3BE84_F9DA1097D40CC344_OFFSET))(F0C4195D45FF4AC5);
	}

	static ::Il2CppArray<::System::Int32>* F49155A22CE2F3C6()
	{
		return ((::Il2CppArray<::System::Int32>*(*)())((::PBYTE)hIl2Cpp + AE386B8725C3BE84_F49155A22CE2F3C6_OFFSET))();
	}

	static ::System::Int32 EBD00AB0BA6B2DE7(::System::Int32 E79DE4D13BA0C0E0)
	{
		return ((::System::Int32(*)(::System::Int32))((::PBYTE)hIl2Cpp + AE386B8725C3BE84_EBD00AB0BA6B2DE7_OFFSET))(E79DE4D13BA0C0E0);
	}
};
