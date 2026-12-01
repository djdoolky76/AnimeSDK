#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetPath.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Func_1; }

#define NIFKIKNLDIK___C_ANKEOMONFBP_OFFSET UNITYSDK_OFFSET(0x137D59F0)
#define NIFKIKNLDIK___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x137D59A0)
#define NIFKIKNLDIK___C__CTOR_OFFSET UNITYSDK_OFFSET(0x137D59E0)

inline static constexpr unsigned int NIFKIKNLDIK___c_TypeDefinitionIndex = 70462;

class NIFKIKNLDIK___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(NIFKIKNLDIK___c_TypeDefinitionIndex)->GetStaticField(0x49F00);
	}
	static ::System::Func_1<::Foundation::AssetPath>** StaticGet___9__1_0()
	{
		return (::System::Func_1<::Foundation::AssetPath>**)Il2CppClass::FromTypeDefinitionIndex(NIFKIKNLDIK___c_TypeDefinitionIndex)->GetStaticField(0x49F08);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + NIFKIKNLDIK___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NIFKIKNLDIK___C__CTOR_OFFSET))(this);
	}

	::Foundation::AssetPath ANKEOMONFBP()
	{
		return ((::Foundation::AssetPath(*)(::PVOID))((::PBYTE)hIl2Cpp + NIFKIKNLDIK___C_ANKEOMONFBP_OFFSET))(this);
	}
};
