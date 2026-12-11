#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Material; }

#define A82E1A929D4837CD_A6BDB203955672E8_OFFSET UNITYSDK_OFFSET(0xC4A3810)
#define A82E1A929D4837CD_AF768E388FD94AFC_1_OFFSET UNITYSDK_OFFSET(0xC4A4B10)
#define A82E1A929D4837CD_AF768E388FD94AFC_OFFSET UNITYSDK_OFFSET(0xC4A3DB0)
#define A82E1A929D4837CD_E2C0C98CA5A28A8B_OFFSET UNITYSDK_OFFSET(0xC4A37E0)
#define A82E1A929D4837CD_E802E19D9077E390_OFFSET UNITYSDK_OFFSET(0xC4A4680)
#define A82E1A929D4837CD_F04553578D6717FA_OFFSET UNITYSDK_OFFSET(0xC4A4840)
#define A82E1A929D4837CD_F4EDDB56AF63E4C2_OFFSET UNITYSDK_OFFSET(0xC4A4260)
#define A82E1A929D4837CD_F9F7B2FD87445509_OFFSET UNITYSDK_OFFSET(0xC4A4BF0)
#define A82E1A929D4837CD_FDD299F62FDAB118_OFFSET UNITYSDK_OFFSET(0xC4A3F80)
#define A82E1A929D4837CD_FECDE0AF2214013A_OFFSET UNITYSDK_OFFSET(0xC4A4690)
#define A82E1A929D4837CD__CCTOR_OFFSET UNITYSDK_OFFSET(0xC4A3D50)

inline static constexpr unsigned int A82E1A929D4837CD_TypeDefinitionIndex = 13054;

class A82E1A929D4837CD : public ::System::Object
{
public:
	static ::System::Collections::Generic::Dictionary_2<::System::Int64, ::UnityEngine::Material*>** StaticGet_AC616919B9AFCECA()
	{
		return (::System::Collections::Generic::Dictionary_2<::System::Int64, ::UnityEngine::Material*>**)Il2CppClass::FromTypeDefinitionIndex(A82E1A929D4837CD_TypeDefinitionIndex)->GetStaticField(0xF248, 2);
	}
	static ::System::Collections::Generic::Dictionary_2<::System::Int64, ::System::Object*>** StaticGet_F4525789EF9BD186()
	{
		return (::System::Collections::Generic::Dictionary_2<::System::Int64, ::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(A82E1A929D4837CD_TypeDefinitionIndex)->GetStaticField(0xF250, 2);
	}
	static ::System::Collections::Generic::List_1<::System::UInt32>** StaticGet_AC8E5BEFE80FADE0()
	{
		return (::System::Collections::Generic::List_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(A82E1A929D4837CD_TypeDefinitionIndex)->GetStaticField(0xF258, 2);
	}
	static ::System::Collections::Generic::HashSet_1<::System::Int64>** StaticGet_FE56770C8B5363A2()
	{
		return (::System::Collections::Generic::HashSet_1<::System::Int64>**)Il2CppClass::FromTypeDefinitionIndex(A82E1A929D4837CD_TypeDefinitionIndex)->GetStaticField(0xF260, 2);
	}
	static ::System::UInt32* StaticGet_F766855A399BBC5E()
	{
		return (::System::UInt32*)Il2CppClass::FromTypeDefinitionIndex(A82E1A929D4837CD_TypeDefinitionIndex)->GetStaticField(0x8930, 1);
	}
	static ::System::Int32* StaticGet_A23CCDCB2EE4A6FE()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(A82E1A929D4837CD_TypeDefinitionIndex)->GetStaticField(0x8934, 1);
	}
	static ::System::Int64* StaticGet_B1F3B320E182F4C4()
	{
		return (::System::Int64*)Il2CppClass::FromTypeDefinitionIndex(A82E1A929D4837CD_TypeDefinitionIndex)->GetStaticField(0x8938, 1);
	}
	static ::System::Boolean* StaticGet_B8256F1D4BC857AC()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(A82E1A929D4837CD_TypeDefinitionIndex)->GetStaticField(0x8940, 1);
	}
	static ::System::Boolean* StaticGet_BC6417495A00E56E()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(A82E1A929D4837CD_TypeDefinitionIndex)->GetStaticField(0x8941, 1);
	}
	static ::System::Boolean* StaticGet_F67E9F5AD56BE686()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(A82E1A929D4837CD_TypeDefinitionIndex)->GetStaticField(0x8942, 1);
	}
	// static const ::System::String* E6B7547729F2DB16; // 0x0

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + A82E1A929D4837CD__CCTOR_OFFSET))();
	}

	static ::System::Boolean E2C0C98CA5A28A8B()
	{
		return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + A82E1A929D4837CD_E2C0C98CA5A28A8B_OFFSET))();
	}

	static ::System::Void A6BDB203955672E8(::System::String* F59125A894022637)
	{
		return ((::System::Void(*)(::System::String*))((::PBYTE)hIl2Cpp + A82E1A929D4837CD_A6BDB203955672E8_OFFSET))(F59125A894022637);
	}

	static ::System::Void AF768E388FD94AFC(::UnityEngine::Material* B5672D24CCB126FA, ::System::Int32& E74E8C9345DA15D4, ::System::Int32& BABCD8022439F3F0, ::System::Int32& B5FB1F437C1C99FE, ::System::Single& B18C0A0B20A491FF)
	{
		return ((::System::Void(*)(::UnityEngine::Material*, ::System::Int32&, ::System::Int32&, ::System::Int32&, ::System::Single&))((::PBYTE)hIl2Cpp + A82E1A929D4837CD_AF768E388FD94AFC_OFFSET))(B5672D24CCB126FA, E74E8C9345DA15D4, BABCD8022439F3F0, B5FB1F437C1C99FE, B18C0A0B20A491FF);
	}

	static ::System::Void F4EDDB56AF63E4C2()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + A82E1A929D4837CD_F4EDDB56AF63E4C2_OFFSET))();
	}

	static ::System::Boolean FDD299F62FDAB118(::UnityEngine::Material* B5672D24CCB126FA, ::System::Int64& A4976DFCF4542F84)
	{
		return ((::System::Boolean(*)(::UnityEngine::Material*, ::System::Int64&))((::PBYTE)hIl2Cpp + A82E1A929D4837CD_FDD299F62FDAB118_OFFSET))(B5672D24CCB126FA, A4976DFCF4542F84);
	}

	static ::System::String* E802E19D9077E390()
	{
		return ((::System::String*(*)())((::PBYTE)hIl2Cpp + A82E1A929D4837CD_E802E19D9077E390_OFFSET))();
	}

	static ::UnityEngine::Material* FECDE0AF2214013A(::UnityEngine::Material* B5672D24CCB126FA)
	{
		return ((::UnityEngine::Material*(*)(::UnityEngine::Material*))((::PBYTE)hIl2Cpp + A82E1A929D4837CD_FECDE0AF2214013A_OFFSET))(B5672D24CCB126FA);
	}

	static ::System::Boolean F04553578D6717FA(::UnityEngine::Material* B5672D24CCB126FA, ::UnityEngine::Material*& BE0E086FE3FD5583, ::System::Int32& E74E8C9345DA15D4)
	{
		return ((::System::Boolean(*)(::UnityEngine::Material*, ::UnityEngine::Material*&, ::System::Int32&))((::PBYTE)hIl2Cpp + A82E1A929D4837CD_F04553578D6717FA_OFFSET))(B5672D24CCB126FA, BE0E086FE3FD5583, E74E8C9345DA15D4);
	}

	static ::System::Boolean AF768E388FD94AFC_1(::UnityEngine::Material* B5672D24CCB126FA, ::System::Int32& E74E8C9345DA15D4)
	{
		return ((::System::Boolean(*)(::UnityEngine::Material*, ::System::Int32&))((::PBYTE)hIl2Cpp + A82E1A929D4837CD_AF768E388FD94AFC_1_OFFSET))(B5672D24CCB126FA, E74E8C9345DA15D4);
	}

	static ::System::Void F9F7B2FD87445509()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + A82E1A929D4837CD_F9F7B2FD87445509_OFFSET))();
	}
};
