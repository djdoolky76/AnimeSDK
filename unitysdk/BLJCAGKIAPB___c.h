#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetPath.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Func_1; }

#define BLJCAGKIAPB___C_ACFMANGGHNE_OFFSET UNITYSDK_OFFSET(0x177B2A70)
#define BLJCAGKIAPB___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x177B2A20)
#define BLJCAGKIAPB___C__CTOR_OFFSET UNITYSDK_OFFSET(0x177B2A60)

inline static constexpr unsigned int BLJCAGKIAPB___c_TypeDefinitionIndex = 62136;

class BLJCAGKIAPB___c : public ::System::Object
{
public:
	static ::System::Func_1<::Foundation::AssetPath>** StaticGet___9__6_6()
	{
		return (::System::Func_1<::Foundation::AssetPath>**)Il2CppClass::FromTypeDefinitionIndex(BLJCAGKIAPB___c_TypeDefinitionIndex)->GetStaticField(0x396A0);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(BLJCAGKIAPB___c_TypeDefinitionIndex)->GetStaticField(0x396A8);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BLJCAGKIAPB___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BLJCAGKIAPB___C__CTOR_OFFSET))(this);
	}

	::Foundation::AssetPath ACFMANGGHNE()
	{
		return ((::Foundation::AssetPath(*)(::PVOID))((::PBYTE)hIl2Cpp + BLJCAGKIAPB___C_ACFMANGGHNE_OFFSET))(this);
	}
};
