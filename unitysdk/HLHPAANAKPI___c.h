#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { template <typename T> class Func_1; }

#define HLHPAANAKPI___C_HANKIHPGCLI_OFFSET UNITYSDK_OFFSET(0x188D58F0)
#define HLHPAANAKPI___C_NGNCIOGNJJB_OFFSET UNITYSDK_OFFSET(0x188D58B0)
#define HLHPAANAKPI___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x188D5860)
#define HLHPAANAKPI___C__CTOR_OFFSET UNITYSDK_OFFSET(0x188D58A0)

inline static constexpr unsigned int HLHPAANAKPI___c_TypeDefinitionIndex = 78554;

class HLHPAANAKPI___c : public ::System::Object
{
public:
	static ::System::Func_1<::System::String*>** StaticGet___9__31_0()
	{
		return (::System::Func_1<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(HLHPAANAKPI___c_TypeDefinitionIndex)->GetStaticField(0x54EC0);
	}
	static ::System::Func_1<::System::String*>** StaticGet___9__31_5()
	{
		return (::System::Func_1<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(HLHPAANAKPI___c_TypeDefinitionIndex)->GetStaticField(0x54EC8);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(HLHPAANAKPI___c_TypeDefinitionIndex)->GetStaticField(0x54ED0);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HLHPAANAKPI___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HLHPAANAKPI___C__CTOR_OFFSET))(this);
	}

	::System::String* NGNCIOGNJJB()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HLHPAANAKPI___C_NGNCIOGNJJB_OFFSET))(this);
	}

	::System::String* HANKIHPGCLI()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HLHPAANAKPI___C_HANKIHPGCLI_OFFSET))(this);
	}
};
