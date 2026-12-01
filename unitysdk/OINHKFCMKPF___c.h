#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetPath.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Func_1; }

#define OINHKFCMKPF___C_IMIGBAIBALI_OFFSET UNITYSDK_OFFSET(0x14A0F870)
#define OINHKFCMKPF___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x14A0F820)
#define OINHKFCMKPF___C__CTOR_OFFSET UNITYSDK_OFFSET(0x14A0F860)

inline static constexpr unsigned int OINHKFCMKPF___c_TypeDefinitionIndex = 68792;

class OINHKFCMKPF___c : public ::System::Object
{
public:
	static ::System::Func_1<::Foundation::AssetPath>** StaticGet___9__2_0()
	{
		return (::System::Func_1<::Foundation::AssetPath>**)Il2CppClass::FromTypeDefinitionIndex(OINHKFCMKPF___c_TypeDefinitionIndex)->GetStaticField(0x539E0);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(OINHKFCMKPF___c_TypeDefinitionIndex)->GetStaticField(0x539E8);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + OINHKFCMKPF___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OINHKFCMKPF___C__CTOR_OFFSET))(this);
	}

	::Foundation::AssetPath IMIGBAIBALI()
	{
		return ((::Foundation::AssetPath(*)(::PVOID))((::PBYTE)hIl2Cpp + OINHKFCMKPF___C_IMIGBAIBALI_OFFSET))(this);
	}
};
