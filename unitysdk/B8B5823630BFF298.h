#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/ReadOnlySpan_1.h"

class B8B5823630BFF298_B7AB0CF196BC506E;
namespace System { class String; }

#define B8B5823630BFF298_A6A0F731EC604D23_OFFSET UNITYSDK_OFFSET(0xAF80120)
#define B8B5823630BFF298_AB4E0AC5B67F0BB9_OFFSET UNITYSDK_OFFSET(0xAF806F0)
#define B8B5823630BFF298_BDB7D61553CF0273_OFFSET UNITYSDK_OFFSET(0xAF80300)
#define B8B5823630BFF298_BFF4BB22446E6BD2_OFFSET UNITYSDK_OFFSET(0xAF80070)
#define B8B5823630BFF298_E923BA8F013487BE_OFFSET UNITYSDK_OFFSET(0xAF7FCD0)
#define B8B5823630BFF298_EF3AD100DCF43A94_OFFSET UNITYSDK_OFFSET(0xAF7FED0)
#define B8B5823630BFF298_F1C5D16550E75AE1_OFFSET UNITYSDK_OFFSET(0xAF802B0)

inline static constexpr unsigned int B8B5823630BFF298_TypeDefinitionIndex = 5648;

class B8B5823630BFF298 : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Byte>** StaticGet_E9185F472201DE58()
	{
		return (::Il2CppArray<::System::Byte>**)Il2CppClass::FromTypeDefinitionIndex(B8B5823630BFF298_TypeDefinitionIndex)->GetStaticField(0x0);
	}
	static ::B8B5823630BFF298_B7AB0CF196BC506E** StaticGet_F815CDEE8DF1847C()
	{
		return (::B8B5823630BFF298_B7AB0CF196BC506E**)Il2CppClass::FromTypeDefinitionIndex(B8B5823630BFF298_TypeDefinitionIndex)->GetStaticField(0x0);
	}
	// static const ::System::Int32 A0089F0816E2413C = 0x400000; // 0x0
	// static const ::System::Int32 E382AE9D5BCE091C = 0x4; // 0x0
	// static const ::System::Int32 BDB0C709972B83D5 = 0x40000; // 0x0
	// static const ::System::String* A07C61CC60F3781E; // 0x0

	static ::System::Boolean E923BA8F013487BE(::PVOID FB7E3A88246FD4A5, ::System::UIntPtr FE778BDD79789535, ::System::Int32 F0C4195D45FF4AC5, ::Il2CppArray<::System::Byte>*& E65F6A9A75329EE3, ::System::String*& BF2D9C596B514F72)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UIntPtr, ::System::Int32, ::Il2CppArray<::System::Byte>*&, ::System::String*&))((::PBYTE)hIl2Cpp + B8B5823630BFF298_E923BA8F013487BE_OFFSET))(FB7E3A88246FD4A5, FE778BDD79789535, F0C4195D45FF4AC5, E65F6A9A75329EE3, BF2D9C596B514F72);
	}

	static ::System::Void BFF4BB22446E6BD2(::System::Int32 BEB3EB1483920924, ::System::Int32 F10EB2FE8163D676, ::System::String* ABF0A19B81CAB3C5)
	{
		return ((::System::Void(*)(::System::Int32, ::System::Int32, ::System::String*))((::PBYTE)hIl2Cpp + B8B5823630BFF298_BFF4BB22446E6BD2_OFFSET))(BEB3EB1483920924, F10EB2FE8163D676, ABF0A19B81CAB3C5);
	}

	static ::System::Boolean A6A0F731EC604D23(::System::ReadOnlySpan_1<::System::Byte> FB7E3A88246FD4A5)
	{
		return ((::System::Boolean(*)(::System::ReadOnlySpan_1<::System::Byte>))((::PBYTE)hIl2Cpp + B8B5823630BFF298_A6A0F731EC604D23_OFFSET))(FB7E3A88246FD4A5);
	}

	static ::System::ReadOnlySpan_1<::System::Byte> F1C5D16550E75AE1()
	{
		return ((::System::ReadOnlySpan_1<::System::Byte>(*)())((::PBYTE)hIl2Cpp + B8B5823630BFF298_F1C5D16550E75AE1_OFFSET))();
	}

	static ::System::Boolean BDB7D61553CF0273(::PVOID FB7E3A88246FD4A5, ::System::UIntPtr FE778BDD79789535, ::Il2CppArray<::System::Byte>*& E65F6A9A75329EE3, ::System::String*& BF2D9C596B514F72)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UIntPtr, ::Il2CppArray<::System::Byte>*&, ::System::String*&))((::PBYTE)hIl2Cpp + B8B5823630BFF298_BDB7D61553CF0273_OFFSET))(FB7E3A88246FD4A5, FE778BDD79789535, E65F6A9A75329EE3, BF2D9C596B514F72);
	}

	static ::System::IntPtr EF3AD100DCF43A94()
	{
		return ((::System::IntPtr(*)())((::PBYTE)hIl2Cpp + B8B5823630BFF298_EF3AD100DCF43A94_OFFSET))();
	}

	static ::System::Boolean AB4E0AC5B67F0BB9(::System::Int32 BEB3EB1483920924, ::System::ReadOnlySpan_1<::System::Byte> FB7E3A88246FD4A5, ::Il2CppArray<::System::Byte>*& E65F6A9A75329EE3)
	{
		return ((::System::Boolean(*)(::System::Int32, ::System::ReadOnlySpan_1<::System::Byte>, ::Il2CppArray<::System::Byte>*&))((::PBYTE)hIl2Cpp + B8B5823630BFF298_AB4E0AC5B67F0BB9_OFFSET))(BEB3EB1483920924, FB7E3A88246FD4A5, E65F6A9A75329EE3);
	}
};
