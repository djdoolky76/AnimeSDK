#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }
namespace System { template <typename T> class Func_1; }

#define HIBKPNMHHFE___C_CPIJCHBMDHA_OFFSET UNITYSDK_OFFSET(0x1C70B690)
#define HIBKPNMHHFE___C_EGIFPKBHNAD_OFFSET UNITYSDK_OFFSET(0x1C70B6A0)
#define HIBKPNMHHFE___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1C70B640)
#define HIBKPNMHHFE___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1C70B680)

inline static constexpr unsigned int HIBKPNMHHFE___c_TypeDefinitionIndex = 42869;

class HIBKPNMHHFE___c : public ::System::Object
{
public:
	static ::System::Func_1<::System::Boolean>** StaticGet___9__4_0()
	{
		return (::System::Func_1<::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(HIBKPNMHHFE___c_TypeDefinitionIndex)->GetStaticField(0x48C10);
	}
	static ::System::Action** StaticGet___9__31_0()
	{
		return (::System::Action**)Il2CppClass::FromTypeDefinitionIndex(HIBKPNMHHFE___c_TypeDefinitionIndex)->GetStaticField(0x48C18);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(HIBKPNMHHFE___c_TypeDefinitionIndex)->GetStaticField(0x48C20);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HIBKPNMHHFE___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HIBKPNMHHFE___C__CTOR_OFFSET))(this);
	}

	::System::Void CPIJCHBMDHA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HIBKPNMHHFE___C_CPIJCHBMDHA_OFFSET))(this);
	}

	::System::Boolean EGIFPKBHNAD()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HIBKPNMHHFE___C_EGIFPKBHNAD_OFFSET))(this);
	}
};
