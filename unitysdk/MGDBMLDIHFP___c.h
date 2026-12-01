#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { template <typename T> class Func_1; }

#define MGDBMLDIHFP___C_EBDBMKOBGHO_OFFSET UNITYSDK_OFFSET(0x1275BA90)
#define MGDBMLDIHFP___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1275BA40)
#define MGDBMLDIHFP___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1275BA80)

inline static constexpr unsigned int MGDBMLDIHFP___c_TypeDefinitionIndex = 53415;

class MGDBMLDIHFP___c : public ::System::Object
{
public:
	static ::System::Func_1<::System::String*>** StaticGet___9__9_7()
	{
		return (::System::Func_1<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(MGDBMLDIHFP___c_TypeDefinitionIndex)->GetStaticField(0x3B6C0);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(MGDBMLDIHFP___c_TypeDefinitionIndex)->GetStaticField(0x3B6C8);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MGDBMLDIHFP___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MGDBMLDIHFP___C__CTOR_OFFSET))(this);
	}

	::System::String* EBDBMKOBGHO()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MGDBMLDIHFP___C_EBDBMKOBGHO_OFFSET))(this);
	}
};
