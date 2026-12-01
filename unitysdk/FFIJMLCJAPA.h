#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/DynamicOverrideWeatherEntry.h"
#include "unitysdk/MoleMole/DynamicOverrideWeatherV2Entry.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class ConfigDynamicOverrideWeather; }
namespace System { class Action; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define FFIJMLCJAPA_BPABFIKNAMI_OFFSET UNITYSDK_OFFSET(0x1671E5A0)
#define FFIJMLCJAPA_FKJNPFIDLFM_OFFSET UNITYSDK_OFFSET(0x1671D940)
#define FFIJMLCJAPA_JDEBAONGOHH_OFFSET UNITYSDK_OFFSET(0x1671E830)
#define FFIJMLCJAPA_LJDPKPKMMKH_OFFSET UNITYSDK_OFFSET(0x1671E1A0)
#define FFIJMLCJAPA_OALFCBHCICA_OFFSET UNITYSDK_OFFSET(0x1671E4B0)
#define FFIJMLCJAPA_OCBKAGJIFII_OFFSET UNITYSDK_OFFSET(0x1671E460)
#define FFIJMLCJAPA__CCTOR_OFFSET UNITYSDK_OFFSET(0x1671D930)
#define FFIJMLCJAPA__CTOR_OFFSET UNITYSDK_OFFSET(0x1671D920)

inline static constexpr unsigned int FFIJMLCJAPA_TypeDefinitionIndex = 62888;

class FFIJMLCJAPA : public ::System::Object
{
public:
	static ::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::DynamicOverrideWeatherEntry>** StaticGet_FFMOJJOFOIN()
	{
		return (::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::DynamicOverrideWeatherEntry>**)Il2CppClass::FromTypeDefinitionIndex(FFIJMLCJAPA_TypeDefinitionIndex)->GetStaticField(0x3DB20);
	}
	static ::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::DynamicOverrideWeatherV2Entry>** StaticGet_KHFKJBGGPNL()
	{
		return (::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::DynamicOverrideWeatherV2Entry>**)Il2CppClass::FromTypeDefinitionIndex(FFIJMLCJAPA_TypeDefinitionIndex)->GetStaticField(0x3DB28);
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FFIJMLCJAPA__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FFIJMLCJAPA__CCTOR_OFFSET))();
	}

	static ::System::Void FKJNPFIDLFM(::System::Collections::Generic::List_1<::MoleMole::ConfigDynamicOverrideWeather*>* JOMAFGKCLDP)
	{
		return ((::System::Void(*)(::System::Collections::Generic::List_1<::MoleMole::ConfigDynamicOverrideWeather*>*))((::PBYTE)hIl2Cpp + FFIJMLCJAPA_FKJNPFIDLFM_OFFSET))(JOMAFGKCLDP);
	}

	static ::System::Boolean LJDPKPKMMKH(::System::String* LMHNHEAGHHM, ::MoleMole::DynamicOverrideWeatherV2Entry& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::System::String*, ::MoleMole::DynamicOverrideWeatherV2Entry&))((::PBYTE)hIl2Cpp + FFIJMLCJAPA_LJDPKPKMMKH_OFFSET))(LMHNHEAGHHM, HNKPIJBBEMN);
	}

	static ::System::Void OCBKAGJIFII()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FFIJMLCJAPA_OCBKAGJIFII_OFFSET))();
	}

	static ::System::Void OALFCBHCICA(::System::Single CMAMOLLCAJB, ::System::Action_1<::System::Single>* HACCGEHBGIM, ::System::Action_1<::System::String*>* PFMDDKMKGOI, ::System::String* BEPHKLCCNAF)
	{
		return ((::System::Void(*)(::System::Single, ::System::Action_1<::System::Single>*, ::System::Action_1<::System::String*>*, ::System::String*))((::PBYTE)hIl2Cpp + FFIJMLCJAPA_OALFCBHCICA_OFFSET))(CMAMOLLCAJB, HACCGEHBGIM, PFMDDKMKGOI, BEPHKLCCNAF);
	}

	static ::System::Void BPABFIKNAMI(::System::Boolean JJFLDBGACAE, ::System::Action* CJOMFDLAFLI)
	{
		return ((::System::Void(*)(::System::Boolean, ::System::Action*))((::PBYTE)hIl2Cpp + FFIJMLCJAPA_BPABFIKNAMI_OFFSET))(JJFLDBGACAE, CJOMFDLAFLI);
	}

	static ::System::Boolean JDEBAONGOHH(::System::String* LMHNHEAGHHM, ::MoleMole::DynamicOverrideWeatherEntry& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::System::String*, ::MoleMole::DynamicOverrideWeatherEntry&))((::PBYTE)hIl2Cpp + FFIJMLCJAPA_JDEBAONGOHH_OFFSET))(LMHNHEAGHHM, HNKPIJBBEMN);
	}
};
