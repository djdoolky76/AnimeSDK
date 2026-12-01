#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { template <typename T> class Func_1; }

#define HGMEILHDCPB___C_KDGBLBCIIFD_OFFSET UNITYSDK_OFFSET(0xCFF95D0)
#define HGMEILHDCPB___C_OKKOLEKMKNB_OFFSET UNITYSDK_OFFSET(0xCFF95E0)
#define HGMEILHDCPB___C__CCTOR_OFFSET UNITYSDK_OFFSET(0xCFF9580)
#define HGMEILHDCPB___C__CTOR_OFFSET UNITYSDK_OFFSET(0xCFF95C0)

inline static constexpr unsigned int HGMEILHDCPB___c_TypeDefinitionIndex = 84148;

class HGMEILHDCPB___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(HGMEILHDCPB___c_TypeDefinitionIndex)->GetStaticField(0x3DF20);
	}
	static ::System::Func_1<::System::String*>** StaticGet___9__34_15()
	{
		return (::System::Func_1<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(HGMEILHDCPB___c_TypeDefinitionIndex)->GetStaticField(0x3DF28);
	}
	static ::System::Func_1<::System::Boolean>** StaticGet___9__34_8()
	{
		return (::System::Func_1<::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(HGMEILHDCPB___c_TypeDefinitionIndex)->GetStaticField(0x3DF30);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HGMEILHDCPB___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HGMEILHDCPB___C__CTOR_OFFSET))(this);
	}

	::System::Boolean KDGBLBCIIFD()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HGMEILHDCPB___C_KDGBLBCIIFD_OFFSET))(this);
	}

	::System::String* OKKOLEKMKNB()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HGMEILHDCPB___C_OKKOLEKMKNB_OFFSET))(this);
	}
};
