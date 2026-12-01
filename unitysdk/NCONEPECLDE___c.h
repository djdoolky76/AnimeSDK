#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { template <typename T> class Func_1; }

#define NCONEPECLDE___C_CKPCCHLMPBN_OFFSET UNITYSDK_OFFSET(0x12A0C850)
#define NCONEPECLDE___C_EODBMOEFDGA_OFFSET UNITYSDK_OFFSET(0x12A0C7B0)
#define NCONEPECLDE___C_NOPAKDGHBAN_OFFSET UNITYSDK_OFFSET(0x12A0C810)
#define NCONEPECLDE___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x12A0C760)
#define NCONEPECLDE___C__CTOR_OFFSET UNITYSDK_OFFSET(0x12A0C7A0)

inline static constexpr unsigned int NCONEPECLDE___c_TypeDefinitionIndex = 63116;

class NCONEPECLDE___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(NCONEPECLDE___c_TypeDefinitionIndex)->GetStaticField(0x51390);
	}
	static ::System::Func_1<::System::String*>** StaticGet___9__2_0()
	{
		return (::System::Func_1<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(NCONEPECLDE___c_TypeDefinitionIndex)->GetStaticField(0x51398);
	}
	static ::System::Func_1<::System::String*>** StaticGet___9__2_5()
	{
		return (::System::Func_1<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(NCONEPECLDE___c_TypeDefinitionIndex)->GetStaticField(0x513A0);
	}
	static ::System::Func_1<::System::String*>** StaticGet___9__2_4()
	{
		return (::System::Func_1<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(NCONEPECLDE___c_TypeDefinitionIndex)->GetStaticField(0x513A8);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + NCONEPECLDE___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NCONEPECLDE___C__CTOR_OFFSET))(this);
	}

	::System::String* EODBMOEFDGA()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NCONEPECLDE___C_EODBMOEFDGA_OFFSET))(this);
	}

	::System::String* NOPAKDGHBAN()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NCONEPECLDE___C_NOPAKDGHBAN_OFFSET))(this);
	}

	::System::String* CKPCCHLMPBN()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NCONEPECLDE___C_CKPCCHLMPBN_OFFSET))(this);
	}
};
