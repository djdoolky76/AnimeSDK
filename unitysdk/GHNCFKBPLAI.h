#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define GHNCFKBPLAI__CCTOR_OFFSET UNITYSDK_OFFSET(0x1FBFA3D0)

inline static constexpr unsigned int GHNCFKBPLAI_TypeDefinitionIndex = 98422;

class GHNCFKBPLAI : public ::System::Object
{
public:
	static ::System::Boolean* StaticGet_JOPBNEDIPCN()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(GHNCFKBPLAI_TypeDefinitionIndex)->GetStaticField(0x16060);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + GHNCFKBPLAI__CCTOR_OFFSET))();
	}
};
