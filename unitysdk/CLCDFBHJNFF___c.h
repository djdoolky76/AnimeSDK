#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { template <typename T> class Func_1; }

#define CLCDFBHJNFF___C_FIHCJILMJBL_OFFSET UNITYSDK_OFFSET(0x1323C8D0)
#define CLCDFBHJNFF___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1323C880)
#define CLCDFBHJNFF___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1323C8C0)

inline static constexpr unsigned int CLCDFBHJNFF___c_TypeDefinitionIndex = 44882;

class CLCDFBHJNFF___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(CLCDFBHJNFF___c_TypeDefinitionIndex)->GetStaticField(0x3D750);
	}
	static ::System::Func_1<::System::String*>** StaticGet___9__54_15()
	{
		return (::System::Func_1<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(CLCDFBHJNFF___c_TypeDefinitionIndex)->GetStaticField(0x3D758);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + CLCDFBHJNFF___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CLCDFBHJNFF___C__CTOR_OFFSET))(this);
	}

	::System::String* FIHCJILMJBL()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CLCDFBHJNFF___C_FIHCJILMJBL_OFFSET))(this);
	}
};
