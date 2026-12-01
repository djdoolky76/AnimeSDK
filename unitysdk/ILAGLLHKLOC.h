#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class ConfigSideScrollingCamera; }
namespace MoleMole::Config { class ConfigSideScrollingLevel; }
namespace System { class Action; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define ILAGLLHKLOC_BPABFIKNAMI_OFFSET UNITYSDK_OFFSET(0x18B6D490)
#define ILAGLLHKLOC_GMEFGJNBJDO_OFFSET UNITYSDK_OFFSET(0x18B6CF70)
#define ILAGLLHKLOC_IDKBAMGJFAL_OFFSET UNITYSDK_OFFSET(0x18B6CD70)
#define ILAGLLHKLOC_MMPBLIDHLLN_OFFSET UNITYSDK_OFFSET(0x18B6D6F0)
#define ILAGLLHKLOC_OALFCBHCICA_OFFSET UNITYSDK_OFFSET(0x18B6D730)
#define ILAGLLHKLOC_PEEEOGFGCKJ_OFFSET UNITYSDK_OFFSET(0x18B6CFB0)
#define ILAGLLHKLOC__CCTOR_OFFSET UNITYSDK_OFFSET(0x18B6CD30)

inline static constexpr unsigned int ILAGLLHKLOC_TypeDefinitionIndex = 94286;

class ILAGLLHKLOC : public ::System::Object
{
public:
	static ::MoleMole::Config::ConfigSideScrollingLevel** StaticGet_JHGIBLBPCCG()
	{
		return (::MoleMole::Config::ConfigSideScrollingLevel**)Il2CppClass::FromTypeDefinitionIndex(ILAGLLHKLOC_TypeDefinitionIndex)->GetStaticField(0x4B120);
	}
	static ::System::String** StaticGet_IGEECHHEMGM()
	{
		return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(ILAGLLHKLOC_TypeDefinitionIndex)->GetStaticField(0x4B128);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + ILAGLLHKLOC__CCTOR_OFFSET))();
	}

	static ::MoleMole::Config::ConfigSideScrollingLevel* IDKBAMGJFAL()
	{
		return ((::MoleMole::Config::ConfigSideScrollingLevel*(*)())((::PBYTE)hIl2Cpp + ILAGLLHKLOC_IDKBAMGJFAL_OFFSET))();
	}

	static ::System::Boolean GMEFGJNBJDO()
	{
		return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + ILAGLLHKLOC_GMEFGJNBJDO_OFFSET))();
	}

	static ::MoleMole::Config::ConfigSideScrollingCamera* PEEEOGFGCKJ(::System::String* GJAIDBBKNBF)
	{
		return ((::MoleMole::Config::ConfigSideScrollingCamera*(*)(::System::String*))((::PBYTE)hIl2Cpp + ILAGLLHKLOC_PEEEOGFGCKJ_OFFSET))(GJAIDBBKNBF);
	}

	static ::System::Void BPABFIKNAMI(::System::Boolean CGPLGGDOKPK, ::System::Action* CJOMFDLAFLI)
	{
		return ((::System::Void(*)(::System::Boolean, ::System::Action*))((::PBYTE)hIl2Cpp + ILAGLLHKLOC_BPABFIKNAMI_OFFSET))(CGPLGGDOKPK, CJOMFDLAFLI);
	}

	static ::System::Void MMPBLIDHLLN()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + ILAGLLHKLOC_MMPBLIDHLLN_OFFSET))();
	}

	static ::System::Void OALFCBHCICA(::System::Single CMAMOLLCAJB, ::System::Action_1<::System::Single>* HACCGEHBGIM, ::System::Action_1<::System::String*>* PFMDDKMKGOI, ::System::String* BEPHKLCCNAF)
	{
		return ((::System::Void(*)(::System::Single, ::System::Action_1<::System::Single>*, ::System::Action_1<::System::String*>*, ::System::String*))((::PBYTE)hIl2Cpp + ILAGLLHKLOC_OALFCBHCICA_OFFSET))(CMAMOLLCAJB, HACCGEHBGIM, PFMDDKMKGOI, BEPHKLCCNAF);
	}
};
