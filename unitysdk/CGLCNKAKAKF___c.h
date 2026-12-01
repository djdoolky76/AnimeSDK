#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetPath.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Func_1; }

#define CGLCNKAKAKF___C_FHBAOBOPKLF_OFFSET UNITYSDK_OFFSET(0x17BD2500)
#define CGLCNKAKAKF___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x17BD24B0)
#define CGLCNKAKAKF___C__CTOR_OFFSET UNITYSDK_OFFSET(0x17BD24F0)

inline static constexpr unsigned int CGLCNKAKAKF___c_TypeDefinitionIndex = 65171;

class CGLCNKAKAKF___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(CGLCNKAKAKF___c_TypeDefinitionIndex)->GetStaticField(0x32C70);
	}
	static ::System::Func_1<::Foundation::AssetPath>** StaticGet___9__8_1()
	{
		return (::System::Func_1<::Foundation::AssetPath>**)Il2CppClass::FromTypeDefinitionIndex(CGLCNKAKAKF___c_TypeDefinitionIndex)->GetStaticField(0x32C78);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + CGLCNKAKAKF___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CGLCNKAKAKF___C__CTOR_OFFSET))(this);
	}

	::Foundation::AssetPath FHBAOBOPKLF()
	{
		return ((::Foundation::AssetPath(*)(::PVOID))((::PBYTE)hIl2Cpp + CGLCNKAKAKF___C_FHBAOBOPKLF_OFFSET))(this);
	}
};
