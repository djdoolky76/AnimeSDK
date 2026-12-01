#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { template <typename T> class Func_1; }

#define LPPMJJJFGLC___C_BIPHMKNIMBG_OFFSET UNITYSDK_OFFSET(0x1D594300)
#define LPPMJJJFGLC___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1D5942B0)
#define LPPMJJJFGLC___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1D5942F0)

inline static constexpr unsigned int LPPMJJJFGLC___c_TypeDefinitionIndex = 52048;

class LPPMJJJFGLC___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(LPPMJJJFGLC___c_TypeDefinitionIndex)->GetStaticField(0x491B0);
	}
	static ::System::Func_1<::System::String*>** StaticGet___9__12_4()
	{
		return (::System::Func_1<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(LPPMJJJFGLC___c_TypeDefinitionIndex)->GetStaticField(0x491B8);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + LPPMJJJFGLC___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LPPMJJJFGLC___C__CTOR_OFFSET))(this);
	}

	::System::String* BIPHMKNIMBG()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LPPMJJJFGLC___C_BIPHMKNIMBG_OFFSET))(this);
	}
};
