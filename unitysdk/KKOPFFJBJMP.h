#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ConfigModuleLib/Runtime/LoadPhase.h"
#include "unitysdk/ConfigModuleLib/Runtime/LoadOpHandle.h"

namespace ConfigModuleLib::Runtime { template <typename T> class LoadOp_1; }
namespace MoleMole::Battle { class Entity; }
namespace MoleMole::Config { class FootPrintConfig; }
namespace MoleMole::Config { class FootPrintConfigs; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define KKOPFFJBJMP_AMGDAOGGACI_OFFSET UNITYSDK_OFFSET(0x180A8FD0)
#define KKOPFFJBJMP_BCNFLAPLJHL_OFFSET UNITYSDK_OFFSET(0x180A8EC0)
#define KKOPFFJBJMP_CREATEOP_OFFSET UNITYSDK_OFFSET(0x180A8A10)
#define KKOPFFJBJMP_EOMCDAAAGJG_OFFSET UNITYSDK_OFFSET(0x180A8D20)
#define KKOPFFJBJMP_KKNDMHKJOHJ_OFFSET UNITYSDK_OFFSET(0x180A9690)
#define KKOPFFJBJMP_MPNDBBDLAMD_OFFSET UNITYSDK_OFFSET(0x180A8C50)
#define KKOPFFJBJMP_POBJHDFGBDO_OFFSET UNITYSDK_OFFSET(0x180A97A0)
#define KKOPFFJBJMP_PRELOADFORPHASE_OFFSET UNITYSDK_OFFSET(0x180A8970)
#define KKOPFFJBJMP__CTOR_OFFSET UNITYSDK_OFFSET(0x180A88E0)

inline static constexpr unsigned int KKOPFFJBJMP_TypeDefinitionIndex = 56254;

class KKOPFFJBJMP
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KKOPFFJBJMP__CTOR_OFFSET))(this);
	}

	::ConfigModuleLib::Runtime::LoadOpHandle PreloadForPhase(::ConfigModuleLib::Runtime::LoadPhase PFAJIJLOCEI)
	{
		return ((::ConfigModuleLib::Runtime::LoadOpHandle(*)(::PVOID, ::ConfigModuleLib::Runtime::LoadPhase))((::PBYTE)hIl2Cpp + KKOPFFJBJMP_PRELOADFORPHASE_OFFSET))(this, PFAJIJLOCEI);
	}

	::ConfigModuleLib::Runtime::LoadOp_1<::MoleMole::Config::FootPrintConfigs*>* CreateOp()
	{
		return ((::ConfigModuleLib::Runtime::LoadOp_1<::MoleMole::Config::FootPrintConfigs*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + KKOPFFJBJMP_CREATEOP_OFFSET))(this);
	}

	::ConfigModuleLib::Runtime::LoadOpHandle MPNDBBDLAMD(::ConfigModuleLib::Runtime::LoadPhase JHCNJMPAMGC)
	{
		return ((::ConfigModuleLib::Runtime::LoadOpHandle(*)(::PVOID, ::ConfigModuleLib::Runtime::LoadPhase))((::PBYTE)hIl2Cpp + KKOPFFJBJMP_MPNDBBDLAMD_OFFSET))(this, JHCNJMPAMGC);
	}

	::MoleMole::Config::FootPrintConfig* EOMCDAAAGJG(::System::String* LKNBHILKDBC, ::System::String* CGJCECKNFLC, ::System::String* NPMNLMOODKJ, ::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::MoleMole::Config::FootPrintConfig*(*)(::PVOID, ::System::String*, ::System::String*, ::System::String*, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + KKOPFFJBJMP_EOMCDAAAGJG_OFFSET))(this, LKNBHILKDBC, CGJCECKNFLC, NPMNLMOODKJ, GKLLGGAELNG);
	}

	static ::MoleMole::Config::FootPrintConfig* AMGDAOGGACI(::System::Collections::Generic::List_1<::MoleMole::Config::FootPrintConfig*>* HMJHJIICPOM, ::System::String* LKNBHILKDBC, ::System::String* CGJCECKNFLC, ::System::String* NPMNLMOODKJ, ::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::MoleMole::Config::FootPrintConfig*(*)(::System::Collections::Generic::List_1<::MoleMole::Config::FootPrintConfig*>*, ::System::String*, ::System::String*, ::System::String*, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + KKOPFFJBJMP_AMGDAOGGACI_OFFSET))(HMJHJIICPOM, LKNBHILKDBC, CGJCECKNFLC, NPMNLMOODKJ, GKLLGGAELNG);
	}

	::System::Collections::Generic::List_1<::MoleMole::Config::FootPrintConfig*>* BCNFLAPLJHL()
	{
		return ((::System::Collections::Generic::List_1<::MoleMole::Config::FootPrintConfig*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + KKOPFFJBJMP_BCNFLAPLJHL_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::MoleMole::Config::FootPrintConfig*>* KKNDMHKJOHJ()
	{
		return ((::System::Collections::Generic::List_1<::MoleMole::Config::FootPrintConfig*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + KKOPFFJBJMP_KKNDMHKJOHJ_OFFSET))(this);
	}

	::MoleMole::Config::FootPrintConfig* POBJHDFGBDO(::System::String* LKNBHILKDBC, ::System::String* CGJCECKNFLC, ::System::String* NPMNLMOODKJ, ::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::MoleMole::Config::FootPrintConfig*(*)(::PVOID, ::System::String*, ::System::String*, ::System::String*, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + KKOPFFJBJMP_POBJHDFGBDO_OFFSET))(this, LKNBHILKDBC, CGJCECKNFLC, NPMNLMOODKJ, GKLLGGAELNG);
	}
};
