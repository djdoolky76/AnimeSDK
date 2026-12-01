#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class LevelShootGameConfig; }
namespace System { class Action; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define FPFGEFKMAIO_BPABFIKNAMI_OFFSET UNITYSDK_OFFSET(0x1BFDC640)
#define FPFGEFKMAIO_GNGJDGBAFNG_OFFSET UNITYSDK_OFFSET(0x1BFDC8C0)
#define FPFGEFKMAIO_IAMCNAPKOPA_OFFSET UNITYSDK_OFFSET(0x1BFDC870)
#define FPFGEFKMAIO_OALFCBHCICA_OFFSET UNITYSDK_OFFSET(0x1BFDC550)
#define FPFGEFKMAIO_PIPBJAJNIKJ_OFFSET UNITYSDK_OFFSET(0x1BFDC910)
#define FPFGEFKMAIO__CCTOR_OFFSET UNITYSDK_OFFSET(0x1BFDC540)

inline static constexpr unsigned int FPFGEFKMAIO_TypeDefinitionIndex = 86359;

class FPFGEFKMAIO : public ::System::Object
{
public:
	static ::MoleMole::Config::LevelShootGameConfig** StaticGet_HLCLLFKDLLI()
	{
		return (::MoleMole::Config::LevelShootGameConfig**)Il2CppClass::FromTypeDefinitionIndex(FPFGEFKMAIO_TypeDefinitionIndex)->GetStaticField(0x46620);
	}
	static ::System::Boolean* StaticGet_AKFGNBNDIOF()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(FPFGEFKMAIO_TypeDefinitionIndex)->GetStaticField(0x10C80);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FPFGEFKMAIO__CCTOR_OFFSET))();
	}

	static ::System::Void OALFCBHCICA(::System::Single CMAMOLLCAJB, ::System::Action_1<::System::Single>* HACCGEHBGIM, ::System::Action_1<::System::String*>* PFMDDKMKGOI, ::System::String* BEPHKLCCNAF)
	{
		return ((::System::Void(*)(::System::Single, ::System::Action_1<::System::Single>*, ::System::Action_1<::System::String*>*, ::System::String*))((::PBYTE)hIl2Cpp + FPFGEFKMAIO_OALFCBHCICA_OFFSET))(CMAMOLLCAJB, HACCGEHBGIM, PFMDDKMKGOI, BEPHKLCCNAF);
	}

	static ::System::Void IAMCNAPKOPA()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FPFGEFKMAIO_IAMCNAPKOPA_OFFSET))();
	}

	static ::System::Void GNGJDGBAFNG()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FPFGEFKMAIO_GNGJDGBAFNG_OFFSET))();
	}

	static ::MoleMole::Config::LevelShootGameConfig* PIPBJAJNIKJ()
	{
		return ((::MoleMole::Config::LevelShootGameConfig*(*)())((::PBYTE)hIl2Cpp + FPFGEFKMAIO_PIPBJAJNIKJ_OFFSET))();
	}

	static ::System::Void BPABFIKNAMI(::System::Boolean JJFLDBGACAE, ::System::Action* CJOMFDLAFLI)
	{
		return ((::System::Void(*)(::System::Boolean, ::System::Action*))((::PBYTE)hIl2Cpp + FPFGEFKMAIO_BPABFIKNAMI_OFFSET))(JJFLDBGACAE, CJOMFDLAFLI);
	}
};
