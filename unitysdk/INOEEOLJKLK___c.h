#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { template <typename T> class Func_1; }

#define INOEEOLJKLK___C_PNIFCJCOGDE_OFFSET UNITYSDK_OFFSET(0x146FD5F0)
#define INOEEOLJKLK___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x146FD5A0)
#define INOEEOLJKLK___C__CTOR_OFFSET UNITYSDK_OFFSET(0x146FD5E0)

inline static constexpr unsigned int INOEEOLJKLK___c_TypeDefinitionIndex = 70631;

class INOEEOLJKLK___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(INOEEOLJKLK___c_TypeDefinitionIndex)->GetStaticField(0x34360);
	}
	static ::System::Func_1<::System::String*>** StaticGet___9__16_8()
	{
		return (::System::Func_1<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(INOEEOLJKLK___c_TypeDefinitionIndex)->GetStaticField(0x34368);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + INOEEOLJKLK___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + INOEEOLJKLK___C__CTOR_OFFSET))(this);
	}

	::System::String* PNIFCJCOGDE()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + INOEEOLJKLK___C_PNIFCJCOGDE_OFFSET))(this);
	}
};
