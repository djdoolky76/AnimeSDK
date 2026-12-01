#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { template <typename T> class Func_1; }

#define BPJNNOBFOOH___C_EHLJNEGJFJH_OFFSET UNITYSDK_OFFSET(0x126CBC20)
#define BPJNNOBFOOH___C_OGPKLBFKMGN_OFFSET UNITYSDK_OFFSET(0x126CBC10)
#define BPJNNOBFOOH___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x126CBBC0)
#define BPJNNOBFOOH___C__CTOR_OFFSET UNITYSDK_OFFSET(0x126CBC00)

inline static constexpr unsigned int BPJNNOBFOOH___c_TypeDefinitionIndex = 67335;

class BPJNNOBFOOH___c : public ::System::Object
{
public:
	static ::System::Func_1<::System::Boolean>** StaticGet___9__7_0()
	{
		return (::System::Func_1<::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(BPJNNOBFOOH___c_TypeDefinitionIndex)->GetStaticField(0x45E90);
	}
	static ::System::Func_1<::System::String*>** StaticGet___9__7_10()
	{
		return (::System::Func_1<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(BPJNNOBFOOH___c_TypeDefinitionIndex)->GetStaticField(0x45E98);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(BPJNNOBFOOH___c_TypeDefinitionIndex)->GetStaticField(0x45EA0);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BPJNNOBFOOH___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BPJNNOBFOOH___C__CTOR_OFFSET))(this);
	}

	::System::Boolean OGPKLBFKMGN()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BPJNNOBFOOH___C_OGPKLBFKMGN_OFFSET))(this);
	}

	::System::String* EHLJNEGJFJH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BPJNNOBFOOH___C_EHLJNEGJFJH_OFFSET))(this);
	}
};
