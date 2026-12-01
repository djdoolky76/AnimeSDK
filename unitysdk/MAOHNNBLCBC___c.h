#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/WeatherV1CastV2Entry.h"
#include "unitysdk/System/Object.h"

namespace Foundation::AssetLoadTask { template <typename T> class AssetLoadTask_1; }
namespace System { template <typename T> class Func_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MAOHNNBLCBC___C_IMIGBAIBALI_OFFSET UNITYSDK_OFFSET(0x1D350100)
#define MAOHNNBLCBC___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1D3500B0)
#define MAOHNNBLCBC___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1D3500F0)

inline static constexpr unsigned int MAOHNNBLCBC___c_TypeDefinitionIndex = 48753;

class MAOHNNBLCBC___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(MAOHNNBLCBC___c_TypeDefinitionIndex)->GetStaticField(0x41890);
	}
	static ::System::Func_1<::Foundation::AssetLoadTask::AssetLoadTask_1<::System::Collections::Generic::List_1<::MoleMole::WeatherV1CastV2Entry>*>*>** StaticGet___9__2_0()
	{
		return (::System::Func_1<::Foundation::AssetLoadTask::AssetLoadTask_1<::System::Collections::Generic::List_1<::MoleMole::WeatherV1CastV2Entry>*>*>**)Il2CppClass::FromTypeDefinitionIndex(MAOHNNBLCBC___c_TypeDefinitionIndex)->GetStaticField(0x41898);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MAOHNNBLCBC___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MAOHNNBLCBC___C__CTOR_OFFSET))(this);
	}

	::Foundation::AssetLoadTask::AssetLoadTask_1<::System::Collections::Generic::List_1<::MoleMole::WeatherV1CastV2Entry>*>* IMIGBAIBALI()
	{
		return ((::Foundation::AssetLoadTask::AssetLoadTask_1<::System::Collections::Generic::List_1<::MoleMole::WeatherV1CastV2Entry>*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MAOHNNBLCBC___C_IMIGBAIBALI_OFFSET))(this);
	}
};
