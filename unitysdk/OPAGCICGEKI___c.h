#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Func_1; }

#define OPAGCICGEKI___C_FGCGHOGPPNA_OFFSET UNITYSDK_OFFSET(0x1B88AE60)
#define OPAGCICGEKI___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1B88AE10)
#define OPAGCICGEKI___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1B88AE50)

inline static constexpr unsigned int OPAGCICGEKI___c_TypeDefinitionIndex = 80329;

class OPAGCICGEKI___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(OPAGCICGEKI___c_TypeDefinitionIndex)->GetStaticField(0x52A80);
	}
	static ::System::Func_1<::System::Boolean>** StaticGet___9__8_4()
	{
		return (::System::Func_1<::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(OPAGCICGEKI___c_TypeDefinitionIndex)->GetStaticField(0x52A88);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + OPAGCICGEKI___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OPAGCICGEKI___C__CTOR_OFFSET))(this);
	}

	::System::Boolean FGCGHOGPPNA()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + OPAGCICGEKI___C_FGCGHOGPPNA_OFFSET))(this);
	}
};
