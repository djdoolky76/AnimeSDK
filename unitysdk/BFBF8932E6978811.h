#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define BFBF8932E6978811_AE8E6AF1AAB6A5B4_OFFSET UNITYSDK_OFFSET(0xAE0E2B0)
#define BFBF8932E6978811_B73304402D6FEB51_OFFSET UNITYSDK_OFFSET(0xAE0E300)
#define BFBF8932E6978811_F4CA4BB5283AC53F_OFFSET UNITYSDK_OFFSET(0xAE0E550)
#define BFBF8932E6978811_F89709C65CCE5DA8_OFFSET UNITYSDK_OFFSET(0xAE0E230)
#define BFBF8932E6978811__CCTOR_OFFSET UNITYSDK_OFFSET(0xAE0E280)

inline static constexpr unsigned int BFBF8932E6978811_TypeDefinitionIndex = 5324;

class BFBF8932E6978811 : public ::System::Object
{
public:
	static ::System::String** StaticGet_AAEF92536E70F751()
	{
		return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(BFBF8932E6978811_TypeDefinitionIndex)->GetStaticField(0xB5D0, 2);
	}
	static ::System::String** StaticGet_F8A3744C62B4A4A9()
	{
		return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(BFBF8932E6978811_TypeDefinitionIndex)->GetStaticField(0xB5D8, 2);
	}
	static ::System::String** StaticGet_F21BF3CF09B2FB6D()
	{
		return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(BFBF8932E6978811_TypeDefinitionIndex)->GetStaticField(0xB5E0, 2);
	}
	static ::System::String** StaticGet_BC2C40BAFF0E5963()
	{
		return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(BFBF8932E6978811_TypeDefinitionIndex)->GetStaticField(0xB5E8, 2);
	}
	// static const ::System::String* BDB55F6B3D8805DB; // 0x0
	// static const ::System::String* E02B3FA6F8B6FE06; // 0x0
	// static const ::System::String* FF5854E587806414; // 0x0
	// static const ::System::String* B6892723DF89994C; // 0x0
	// static const ::System::String* FF6481173D0E630B; // 0x0

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BFBF8932E6978811__CCTOR_OFFSET))();
	}

	static ::System::String* F89709C65CCE5DA8()
	{
		return ((::System::String*(*)())((::PBYTE)hIl2Cpp + BFBF8932E6978811_F89709C65CCE5DA8_OFFSET))();
	}

	static ::System::String* AE8E6AF1AAB6A5B4()
	{
		return ((::System::String*(*)())((::PBYTE)hIl2Cpp + BFBF8932E6978811_AE8E6AF1AAB6A5B4_OFFSET))();
	}

	static ::System::String* B73304402D6FEB51(::System::String* BC2772C6F4507DEE, ::System::String* E72BDBB74FF9E4A2)
	{
		return ((::System::String*(*)(::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + BFBF8932E6978811_B73304402D6FEB51_OFFSET))(BC2772C6F4507DEE, E72BDBB74FF9E4A2);
	}

	static ::System::String* F4CA4BB5283AC53F()
	{
		return ((::System::String*(*)())((::PBYTE)hIl2Cpp + BFBF8932E6978811_F4CA4BB5283AC53F_OFFSET))();
	}
};
