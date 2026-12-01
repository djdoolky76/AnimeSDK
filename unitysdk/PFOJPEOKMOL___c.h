#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetPath.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Func_1; }

#define PFOJPEOKMOL___C_IMIGBAIBALI_OFFSET UNITYSDK_OFFSET(0x18E59310)
#define PFOJPEOKMOL___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x18E592C0)
#define PFOJPEOKMOL___C__CTOR_OFFSET UNITYSDK_OFFSET(0x18E59300)

inline static constexpr unsigned int PFOJPEOKMOL___c_TypeDefinitionIndex = 45459;

class PFOJPEOKMOL___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(PFOJPEOKMOL___c_TypeDefinitionIndex)->GetStaticField(0x38A40);
	}
	static ::System::Func_1<::Foundation::AssetPath>** StaticGet___9__2_0()
	{
		return (::System::Func_1<::Foundation::AssetPath>**)Il2CppClass::FromTypeDefinitionIndex(PFOJPEOKMOL___c_TypeDefinitionIndex)->GetStaticField(0x38A48);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PFOJPEOKMOL___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PFOJPEOKMOL___C__CTOR_OFFSET))(this);
	}

	::Foundation::AssetPath IMIGBAIBALI()
	{
		return ((::Foundation::AssetPath(*)(::PVOID))((::PBYTE)hIl2Cpp + PFOJPEOKMOL___C_IMIGBAIBALI_OFFSET))(this);
	}
};
