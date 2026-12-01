#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Config/TimePeriodType.h"
#include "unitysdk/MoleMole/Config/WeatherType.h"
#include "unitysdk/MoleMole/WeatherV1CastV2Entry.h"
#include "unitysdk/System/Collections/Generic/KeyValuePair_2.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class ConfigLevelWeather; }
namespace System { class Action; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define DBCMEDNNNIN_BPABFIKNAMI_OFFSET UNITYSDK_OFFSET(0x17BF6220)
#define DBCMEDNNNIN_DGKGKEPHELE_OFFSET UNITYSDK_OFFSET(0x17BF64B0)
#define DBCMEDNNNIN_FKJNPFIDLFM_OFFSET UNITYSDK_OFFSET(0x17BF5720)
#define DBCMEDNNNIN_JOEBHNFCNAD_OFFSET UNITYSDK_OFFSET(0x17BF5F20)
#define DBCMEDNNNIN_LFPEIEIPFHK_OFFSET UNITYSDK_OFFSET(0x17BF5D30)
#define DBCMEDNNNIN_OALFCBHCICA_OFFSET UNITYSDK_OFFSET(0x17BF67E0)
#define DBCMEDNNNIN_OCBKAGJIFII_OFFSET UNITYSDK_OFFSET(0x17BF56D0)
#define DBCMEDNNNIN__CCTOR_OFFSET UNITYSDK_OFFSET(0x17BF56C0)
#define DBCMEDNNNIN__CTOR_OFFSET UNITYSDK_OFFSET(0x17BF56B0)

inline static constexpr unsigned int DBCMEDNNNIN_TypeDefinitionIndex = 66938;

class DBCMEDNNNIN : public ::System::Object
{
public:
	static ::System::Collections::Generic::HashSet_1<::System::Collections::Generic::KeyValuePair_2<::MoleMole::Config::TimePeriodType, ::MoleMole::Config::WeatherType>>** StaticGet_IIBIJEECNII()
	{
		return (::System::Collections::Generic::HashSet_1<::System::Collections::Generic::KeyValuePair_2<::MoleMole::Config::TimePeriodType, ::MoleMole::Config::WeatherType>>**)Il2CppClass::FromTypeDefinitionIndex(DBCMEDNNNIN_TypeDefinitionIndex)->GetStaticField(0x504E0);
	}
	static ::System::Collections::Generic::List_1<::MoleMole::WeatherV1CastV2Entry>** StaticGet_HAAMDKMGKKN()
	{
		return (::System::Collections::Generic::List_1<::MoleMole::WeatherV1CastV2Entry>**)Il2CppClass::FromTypeDefinitionIndex(DBCMEDNNNIN_TypeDefinitionIndex)->GetStaticField(0x504E8);
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DBCMEDNNNIN__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + DBCMEDNNNIN__CCTOR_OFFSET))();
	}

	static ::System::Void OCBKAGJIFII()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + DBCMEDNNNIN_OCBKAGJIFII_OFFSET))();
	}

	static ::System::Void FKJNPFIDLFM(::System::Collections::Generic::List_1<::MoleMole::ConfigLevelWeather*>* JOMAFGKCLDP)
	{
		return ((::System::Void(*)(::System::Collections::Generic::List_1<::MoleMole::ConfigLevelWeather*>*))((::PBYTE)hIl2Cpp + DBCMEDNNNIN_FKJNPFIDLFM_OFFSET))(JOMAFGKCLDP);
	}

	static ::System::Void BPABFIKNAMI(::System::Boolean JJFLDBGACAE, ::System::Action* CJOMFDLAFLI)
	{
		return ((::System::Void(*)(::System::Boolean, ::System::Action*))((::PBYTE)hIl2Cpp + DBCMEDNNNIN_BPABFIKNAMI_OFFSET))(JJFLDBGACAE, CJOMFDLAFLI);
	}

	static ::MoleMole::Config::WeatherType DGKGKEPHELE(::System::String* LMBCALKLFPO)
	{
		return ((::MoleMole::Config::WeatherType(*)(::System::String*))((::PBYTE)hIl2Cpp + DBCMEDNNNIN_DGKGKEPHELE_OFFSET))(LMBCALKLFPO);
	}

	static ::System::Boolean JOEBHNFCNAD(::MoleMole::Config::WeatherType ACBOIFMENNC, ::MoleMole::Config::TimePeriodType KIKEOCGCJBJ, ::System::String*& LMHNHEAGHHM)
	{
		return ((::System::Boolean(*)(::MoleMole::Config::WeatherType, ::MoleMole::Config::TimePeriodType, ::System::String*&))((::PBYTE)hIl2Cpp + DBCMEDNNNIN_JOEBHNFCNAD_OFFSET))(ACBOIFMENNC, KIKEOCGCJBJ, LMHNHEAGHHM);
	}

	static ::System::Void LFPEIEIPFHK()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + DBCMEDNNNIN_LFPEIEIPFHK_OFFSET))();
	}

	static ::System::Void OALFCBHCICA(::System::Single CMAMOLLCAJB, ::System::Action_1<::System::Single>* HACCGEHBGIM, ::System::Action_1<::System::String*>* PFMDDKMKGOI, ::System::String* BEPHKLCCNAF)
	{
		return ((::System::Void(*)(::System::Single, ::System::Action_1<::System::Single>*, ::System::Action_1<::System::String*>*, ::System::String*))((::PBYTE)hIl2Cpp + DBCMEDNNNIN_OALFCBHCICA_OFFSET))(CMAMOLLCAJB, HACCGEHBGIM, PFMDDKMKGOI, BEPHKLCCNAF);
	}
};
