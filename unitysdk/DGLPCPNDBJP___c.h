#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetPath.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Func_1; }

#define DGLPCPNDBJP___C_ANKEOMONFBP_OFFSET UNITYSDK_OFFSET(0x19206060)
#define DGLPCPNDBJP___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x19206010)
#define DGLPCPNDBJP___C__CTOR_OFFSET UNITYSDK_OFFSET(0x19206050)

inline static constexpr unsigned int DGLPCPNDBJP___c_TypeDefinitionIndex = 79767;

class DGLPCPNDBJP___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(DGLPCPNDBJP___c_TypeDefinitionIndex)->GetStaticField(0x33080);
	}
	static ::System::Func_1<::Foundation::AssetPath>** StaticGet___9__1_0()
	{
		return (::System::Func_1<::Foundation::AssetPath>**)Il2CppClass::FromTypeDefinitionIndex(DGLPCPNDBJP___c_TypeDefinitionIndex)->GetStaticField(0x33088);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + DGLPCPNDBJP___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DGLPCPNDBJP___C__CTOR_OFFSET))(this);
	}

	::Foundation::AssetPath ANKEOMONFBP()
	{
		return ((::Foundation::AssetPath(*)(::PVOID))((::PBYTE)hIl2Cpp + DGLPCPNDBJP___C_ANKEOMONFBP_OFFSET))(this);
	}
};
