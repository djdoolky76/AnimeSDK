#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { template <typename T> class Func_1; }

#define CCDJBPAGIEJ___C_BCKPPDNMLED_OFFSET UNITYSDK_OFFSET(0x1B58D420)
#define CCDJBPAGIEJ___C_MMANJBAEMBO_OFFSET UNITYSDK_OFFSET(0x1B58D460)
#define CCDJBPAGIEJ___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1B58D3D0)
#define CCDJBPAGIEJ___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1B58D410)

inline static constexpr unsigned int CCDJBPAGIEJ___c_TypeDefinitionIndex = 70571;

class CCDJBPAGIEJ___c : public ::System::Object
{
public:
	static ::System::Func_1<::System::String*>** StaticGet___9__0_11()
	{
		return (::System::Func_1<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(CCDJBPAGIEJ___c_TypeDefinitionIndex)->GetStaticField(0x328D0);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(CCDJBPAGIEJ___c_TypeDefinitionIndex)->GetStaticField(0x328D8);
	}
	static ::System::Func_1<::System::String*>** StaticGet___9__0_6()
	{
		return (::System::Func_1<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(CCDJBPAGIEJ___c_TypeDefinitionIndex)->GetStaticField(0x328E0);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + CCDJBPAGIEJ___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CCDJBPAGIEJ___C__CTOR_OFFSET))(this);
	}

	::System::String* BCKPPDNMLED()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CCDJBPAGIEJ___C_BCKPPDNMLED_OFFSET))(this);
	}

	::System::String* MMANJBAEMBO()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CCDJBPAGIEJ___C_MMANJBAEMBO_OFFSET))(this);
	}
};
