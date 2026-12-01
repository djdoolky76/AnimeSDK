#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetPath.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Func_1; }

#define GIPKDGPMPHO___C_ANKEOMONFBP_OFFSET UNITYSDK_OFFSET(0x17C9C640)
#define GIPKDGPMPHO___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x17C9C5F0)
#define GIPKDGPMPHO___C__CTOR_OFFSET UNITYSDK_OFFSET(0x17C9C630)

inline static constexpr unsigned int GIPKDGPMPHO___c_TypeDefinitionIndex = 51349;

class GIPKDGPMPHO___c : public ::System::Object
{
public:
	static ::System::Func_1<::Foundation::AssetPath>** StaticGet___9__1_0()
	{
		return (::System::Func_1<::Foundation::AssetPath>**)Il2CppClass::FromTypeDefinitionIndex(GIPKDGPMPHO___c_TypeDefinitionIndex)->GetStaticField(0x530F0);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(GIPKDGPMPHO___c_TypeDefinitionIndex)->GetStaticField(0x530F8);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + GIPKDGPMPHO___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GIPKDGPMPHO___C__CTOR_OFFSET))(this);
	}

	::Foundation::AssetPath ANKEOMONFBP()
	{
		return ((::Foundation::AssetPath(*)(::PVOID))((::PBYTE)hIl2Cpp + GIPKDGPMPHO___C_ANKEOMONFBP_OFFSET))(this);
	}
};
