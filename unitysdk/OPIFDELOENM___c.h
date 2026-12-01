#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Func_1; }

#define OPIFDELOENM___C_DNHNOLHIGMD_OFFSET UNITYSDK_OFFSET(0x17A457C0)
#define OPIFDELOENM___C_GIDHHOJDKFE_OFFSET UNITYSDK_OFFSET(0x17A45910)
#define OPIFDELOENM___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x17A45770)
#define OPIFDELOENM___C__CTOR_OFFSET UNITYSDK_OFFSET(0x17A457B0)

inline static constexpr unsigned int OPIFDELOENM___c_TypeDefinitionIndex = 81255;

class OPIFDELOENM___c : public ::System::Object
{
public:
	static ::System::Func_1<::System::Int64>** StaticGet___9__25_5()
	{
		return (::System::Func_1<::System::Int64>**)Il2CppClass::FromTypeDefinitionIndex(OPIFDELOENM___c_TypeDefinitionIndex)->GetStaticField(0x3CCC0);
	}
	static ::System::Func_1<::System::Boolean>** StaticGet___9__25_18()
	{
		return (::System::Func_1<::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(OPIFDELOENM___c_TypeDefinitionIndex)->GetStaticField(0x3CCC8);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(OPIFDELOENM___c_TypeDefinitionIndex)->GetStaticField(0x3CCD0);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + OPIFDELOENM___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OPIFDELOENM___C__CTOR_OFFSET))(this);
	}

	::System::Int64 DNHNOLHIGMD()
	{
		return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + OPIFDELOENM___C_DNHNOLHIGMD_OFFSET))(this);
	}

	::System::Boolean GIDHHOJDKFE()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + OPIFDELOENM___C_GIDHHOJDKFE_OFFSET))(this);
	}
};
