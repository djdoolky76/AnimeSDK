#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetPath.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Func_1; }

#define DIIOHJAJDNI___C_NOHFIDABCIN_OFFSET UNITYSDK_OFFSET(0x14424980)
#define DIIOHJAJDNI___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x14424930)
#define DIIOHJAJDNI___C__CTOR_OFFSET UNITYSDK_OFFSET(0x14424970)

inline static constexpr unsigned int DIIOHJAJDNI___c_TypeDefinitionIndex = 46976;

class DIIOHJAJDNI___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(DIIOHJAJDNI___c_TypeDefinitionIndex)->GetStaticField(0x33130);
	}
	static ::System::Func_1<::Foundation::AssetPath>** StaticGet___9__8_3()
	{
		return (::System::Func_1<::Foundation::AssetPath>**)Il2CppClass::FromTypeDefinitionIndex(DIIOHJAJDNI___c_TypeDefinitionIndex)->GetStaticField(0x33138);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + DIIOHJAJDNI___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DIIOHJAJDNI___C__CTOR_OFFSET))(this);
	}

	::Foundation::AssetPath NOHFIDABCIN()
	{
		return ((::Foundation::AssetPath(*)(::PVOID))((::PBYTE)hIl2Cpp + DIIOHJAJDNI___C_NOHFIDABCIN_OFFSET))(this);
	}
};
