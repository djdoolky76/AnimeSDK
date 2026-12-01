#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { template <typename T> class Func_1; }

#define OBHKCAENLLM___C_EODBMOEFDGA_OFFSET UNITYSDK_OFFSET(0x14D0A380)
#define OBHKCAENLLM___C_IEOHOHKJHAJ_OFFSET UNITYSDK_OFFSET(0x14D0A3C0)
#define OBHKCAENLLM___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x14D0A330)
#define OBHKCAENLLM___C__CTOR_OFFSET UNITYSDK_OFFSET(0x14D0A370)

inline static constexpr unsigned int OBHKCAENLLM___c_TypeDefinitionIndex = 58437;

class OBHKCAENLLM___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(OBHKCAENLLM___c_TypeDefinitionIndex)->GetStaticField(0x38630);
	}
	static ::System::Func_1<::System::String*>** StaticGet___9__2_2()
	{
		return (::System::Func_1<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(OBHKCAENLLM___c_TypeDefinitionIndex)->GetStaticField(0x38638);
	}
	static ::System::Func_1<::System::String*>** StaticGet___9__2_4()
	{
		return (::System::Func_1<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(OBHKCAENLLM___c_TypeDefinitionIndex)->GetStaticField(0x38640);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + OBHKCAENLLM___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OBHKCAENLLM___C__CTOR_OFFSET))(this);
	}

	::System::String* EODBMOEFDGA()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OBHKCAENLLM___C_EODBMOEFDGA_OFFSET))(this);
	}

	::System::String* IEOHOHKJHAJ()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OBHKCAENLLM___C_IEOHOHKJHAJ_OFFSET))(this);
	}
};
