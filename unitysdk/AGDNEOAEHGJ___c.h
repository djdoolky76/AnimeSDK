#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { template <typename T> class Func_1; }

#define AGDNEOAEHGJ___C_AAGIHDGNPGK_OFFSET UNITYSDK_OFFSET(0x164FF3E0)
#define AGDNEOAEHGJ___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x164FF390)
#define AGDNEOAEHGJ___C__CTOR_OFFSET UNITYSDK_OFFSET(0x164FF3D0)

inline static constexpr unsigned int AGDNEOAEHGJ___c_TypeDefinitionIndex = 94850;

class AGDNEOAEHGJ___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(AGDNEOAEHGJ___c_TypeDefinitionIndex)->GetStaticField(0x30AE0);
	}
	static ::System::Func_1<::System::String*>** StaticGet___9__5_19()
	{
		return (::System::Func_1<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(AGDNEOAEHGJ___c_TypeDefinitionIndex)->GetStaticField(0x30AE8);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AGDNEOAEHGJ___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AGDNEOAEHGJ___C__CTOR_OFFSET))(this);
	}

	::System::String* AAGIHDGNPGK()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AGDNEOAEHGJ___C_AAGIHDGNPGK_OFFSET))(this);
	}
};
