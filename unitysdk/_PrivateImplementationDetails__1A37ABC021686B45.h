#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define _PRIVATEIMPLEMENTATIONDETAILS__1A37ABC021686B45_COMPUTESTRINGHASH_OFFSET UNITYSDK_OFFSET(0x84B5320)

inline static constexpr unsigned int _PrivateImplementationDetails__1A37ABC021686B45_TypeDefinitionIndex = 46688;

template <typename T>
class _PrivateImplementationDetails__1A37ABC021686B45 : public ::System::Object
{
public:
	static ::System::Object** StaticGet__4636993D3E1DA4E9D6B8F87B79E8F7C6D018580D52661950EABC3845C5897A4D()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(_PrivateImplementationDetails__1A37ABC021686B45_TypeDefinitionIndex)->GetStaticField(0x0);
	}
	static ::System::Object** StaticGet__4C816952BA53CC361D8E45BD833338DC6427E4A5D5F06EBAD5351FD46439A15A()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(_PrivateImplementationDetails__1A37ABC021686B45_TypeDefinitionIndex)->GetStaticField(0x0);
	}
	static ::System::Int64* StaticGet_B09DC9A32DE2D32BC21052A2F185044607D11CC58966BA7D7B299FABB7DCBD12()
	{
		return (::System::Int64*)Il2CppClass::FromTypeDefinitionIndex(_PrivateImplementationDetails__1A37ABC021686B45_TypeDefinitionIndex)->GetStaticField(0x0);
	}
	static ::System::Object** StaticGet_D79537A2F838755D540F3ECC461338CA43D2B18AEA28361726B8A7882AE00D99()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(_PrivateImplementationDetails__1A37ABC021686B45_TypeDefinitionIndex)->GetStaticField(0x0);
	}

	static ::System::UInt32 ComputeStringHash(::System::String* F26414C46C419C55)
	{
		return ((::System::UInt32(*)(::System::String*))((::PBYTE)hIl2Cpp + _PRIVATEIMPLEMENTATIONDETAILS__1A37ABC021686B45_COMPUTESTRINGHASH_OFFSET))(F26414C46C419C55);
	}
};
