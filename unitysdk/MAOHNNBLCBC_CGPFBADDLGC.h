#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MoleMole/WeatherV1CastV2Entry.h"

namespace MoleMole { class ConfigLevelWeather; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MAOHNNBLCBC_CGPFBADDLGC_NDHKDAILFHP_OFFSET UNITYSDK_OFFSET(0x162FABE0)
#define MAOHNNBLCBC_CGPFBADDLGC__CTOR_OFFSET UNITYSDK_OFFSET(0x162FABD0)

inline static constexpr unsigned int MAOHNNBLCBC_CGPFBADDLGC_TypeDefinitionIndex = 48752;

class MAOHNNBLCBC_CGPFBADDLGC : public ::System::Object
{
public:
	::System::Int32 AKKCCKFGANI; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MAOHNNBLCBC_CGPFBADDLGC__CTOR_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::MoleMole::WeatherV1CastV2Entry>* NDHKDAILFHP(::System::Collections::Generic::List_1<::MoleMole::ConfigLevelWeather*>* DFDJBGLKHEF)
	{
		return ((::System::Collections::Generic::List_1<::MoleMole::WeatherV1CastV2Entry>*(*)(::PVOID, ::System::Collections::Generic::List_1<::MoleMole::ConfigLevelWeather*>*))((::PBYTE)hIl2Cpp + MAOHNNBLCBC_CGPFBADDLGC_NDHKDAILFHP_OFFSET))(this, DFDJBGLKHEF);
	}
};
