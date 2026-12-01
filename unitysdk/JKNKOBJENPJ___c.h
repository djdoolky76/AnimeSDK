#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetPath.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Func_1; }

#define JKNKOBJENPJ___C_DCCLONJPKHP_OFFSET UNITYSDK_OFFSET(0x17885110)
#define JKNKOBJENPJ___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x178850C0)
#define JKNKOBJENPJ___C__CTOR_OFFSET UNITYSDK_OFFSET(0x17885100)

inline static constexpr unsigned int JKNKOBJENPJ___c_TypeDefinitionIndex = 80589;

class JKNKOBJENPJ___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(JKNKOBJENPJ___c_TypeDefinitionIndex)->GetStaticField(0x46AF0);
	}
	static ::System::Func_1<::Foundation::AssetPath>** StaticGet___9__2_0()
	{
		return (::System::Func_1<::Foundation::AssetPath>**)Il2CppClass::FromTypeDefinitionIndex(JKNKOBJENPJ___c_TypeDefinitionIndex)->GetStaticField(0x46AF8);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + JKNKOBJENPJ___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JKNKOBJENPJ___C__CTOR_OFFSET))(this);
	}

	::Foundation::AssetPath DCCLONJPKHP()
	{
		return ((::Foundation::AssetPath(*)(::PVOID))((::PBYTE)hIl2Cpp + JKNKOBJENPJ___C_DCCLONJPKHP_OFFSET))(this);
	}
};
