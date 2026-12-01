#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class ConfigSurfVehicle; }
namespace MoleMole::Config { class MonoSurfConfig; }
namespace System { class Action; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define FHDGCNPKAAO_BPABFIKNAMI_OFFSET UNITYSDK_OFFSET(0x1775AB40)
#define FHDGCNPKAAO_GNGJDGBAFNG_OFFSET UNITYSDK_OFFSET(0x1775AD70)
#define FHDGCNPKAAO_IAMCNAPKOPA_OFFSET UNITYSDK_OFFSET(0x1775ADC0)
#define FHDGCNPKAAO_IDKBAMGJFAL_OFFSET UNITYSDK_OFFSET(0x1775AE10)
#define FHDGCNPKAAO_OALFCBHCICA_OFFSET UNITYSDK_OFFSET(0x1775B060)
#define FHDGCNPKAAO__CTOR_OFFSET UNITYSDK_OFFSET(0x1775AB30)

inline static constexpr unsigned int FHDGCNPKAAO_TypeDefinitionIndex = 71626;

class FHDGCNPKAAO : public ::System::Object
{
public:
	static ::MoleMole::Config::MonoSurfConfig** StaticGet_JHGIBLBPCCG()
	{
		return (::MoleMole::Config::MonoSurfConfig**)Il2CppClass::FromTypeDefinitionIndex(FHDGCNPKAAO_TypeDefinitionIndex)->GetStaticField(0x334D0);
	}
	static ::System::Boolean* StaticGet_AKFGNBNDIOF()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(FHDGCNPKAAO_TypeDefinitionIndex)->GetStaticField(0xB2C0);
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FHDGCNPKAAO__CTOR_OFFSET))(this);
	}

	static ::System::Void BPABFIKNAMI(::System::Boolean JJFLDBGACAE, ::System::Action* CJOMFDLAFLI)
	{
		return ((::System::Void(*)(::System::Boolean, ::System::Action*))((::PBYTE)hIl2Cpp + FHDGCNPKAAO_BPABFIKNAMI_OFFSET))(JJFLDBGACAE, CJOMFDLAFLI);
	}

	static ::System::Void GNGJDGBAFNG()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FHDGCNPKAAO_GNGJDGBAFNG_OFFSET))();
	}

	static ::System::Void IAMCNAPKOPA()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FHDGCNPKAAO_IAMCNAPKOPA_OFFSET))();
	}

	static ::MoleMole::Config::ConfigSurfVehicle* IDKBAMGJFAL(::System::String* NPEBDKCKMOI)
	{
		return ((::MoleMole::Config::ConfigSurfVehicle*(*)(::System::String*))((::PBYTE)hIl2Cpp + FHDGCNPKAAO_IDKBAMGJFAL_OFFSET))(NPEBDKCKMOI);
	}

	static ::System::Void OALFCBHCICA(::System::Single CMAMOLLCAJB, ::System::Action_1<::System::Single>* HACCGEHBGIM, ::System::Action_1<::System::String*>* PFMDDKMKGOI, ::System::String* BEPHKLCCNAF)
	{
		return ((::System::Void(*)(::System::Single, ::System::Action_1<::System::Single>*, ::System::Action_1<::System::String*>*, ::System::String*))((::PBYTE)hIl2Cpp + FHDGCNPKAAO_OALFCBHCICA_OFFSET))(CMAMOLLCAJB, HACCGEHBGIM, PFMDDKMKGOI, BEPHKLCCNAF);
	}
};
