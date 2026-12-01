#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { template <typename T> class Func_1; }

#define ACICIBELBNH___C_BCKIDCDKCHN_OFFSET UNITYSDK_OFFSET(0x1CE68C50)
#define ACICIBELBNH___C_DPEALLDFINH_OFFSET UNITYSDK_OFFSET(0x1CE68C10)
#define ACICIBELBNH___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1CE68BC0)
#define ACICIBELBNH___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1CE68C00)

inline static constexpr unsigned int ACICIBELBNH___c_TypeDefinitionIndex = 81447;

class ACICIBELBNH___c : public ::System::Object
{
public:
	static ::System::Func_1<::System::String*>** StaticGet___9__62_8()
	{
		return (::System::Func_1<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(ACICIBELBNH___c_TypeDefinitionIndex)->GetStaticField(0x4A5C0);
	}
	static ::System::Func_1<::System::String*>** StaticGet___9__62_16()
	{
		return (::System::Func_1<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(ACICIBELBNH___c_TypeDefinitionIndex)->GetStaticField(0x4A5C8);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(ACICIBELBNH___c_TypeDefinitionIndex)->GetStaticField(0x4A5D0);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + ACICIBELBNH___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ACICIBELBNH___C__CTOR_OFFSET))(this);
	}

	::System::String* DPEALLDFINH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + ACICIBELBNH___C_DPEALLDFINH_OFFSET))(this);
	}

	::System::String* BCKIDCDKCHN()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + ACICIBELBNH___C_BCKIDCDKCHN_OFFSET))(this);
	}
};
