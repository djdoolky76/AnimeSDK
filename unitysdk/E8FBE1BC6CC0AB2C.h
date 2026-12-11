#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define E8FBE1BC6CC0AB2C__CCTOR_OFFSET UNITYSDK_OFFSET(0xB2D0B10)

inline static constexpr unsigned int E8FBE1BC6CC0AB2C_TypeDefinitionIndex = 6983;

class E8FBE1BC6CC0AB2C : public ::System::Object
{
public:
	static ::System::Collections::Generic::HashSet_1<::System::String*>** StaticGet_BDDFDE5390CBDA4E()
	{
		return (::System::Collections::Generic::HashSet_1<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(E8FBE1BC6CC0AB2C_TypeDefinitionIndex)->GetStaticField(0xBD58, 2);
	}
	// static const ::System::String* FF8D5E3F2FE51B32; // 0x0
	// static const ::System::String* F6E976581070447B; // 0x0
	// static const ::System::String* FBE8C8F8DE95B0CB; // 0x0
	// static const ::System::String* EEC8FC7B32DED32C; // 0x0
	// static const ::System::String* FB59996EEE1EF85A; // 0x0
	// static const ::System::String* A7AF3DDF6A2D1628; // 0x0

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + E8FBE1BC6CC0AB2C__CCTOR_OFFSET))();
	}
};
