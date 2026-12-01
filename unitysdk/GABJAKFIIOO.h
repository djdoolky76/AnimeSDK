#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ConfigModuleLib/Runtime/LoadPhase.h"
#include "unitysdk/ConfigModuleLib/Runtime/LoadOpHandle.h"

namespace ConfigModuleLib::Runtime { template <typename T> class LoadOp_1; }
namespace MoleMole { class ConfigLanguageVideo; }
namespace MoleMole { class LanguageVideo; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define GABJAKFIIOO_CREATEOP_OFFSET UNITYSDK_OFFSET(0x17DF3490)
#define GABJAKFIIOO_MPNDBBDLAMD_OFFSET UNITYSDK_OFFSET(0x17DF3AC0)
#define GABJAKFIIOO_PINKMJJKHKH_OFFSET UNITYSDK_OFFSET(0x17DF35B0)
#define GABJAKFIIOO_PNIPACBKADC_OFFSET UNITYSDK_OFFSET(0x17DF36B0)
#define GABJAKFIIOO_PRELOADFORPHASE_OFFSET UNITYSDK_OFFSET(0x17DF33F0)
#define GABJAKFIIOO__CTOR_OFFSET UNITYSDK_OFFSET(0x17DF3360)

inline static constexpr unsigned int GABJAKFIIOO_TypeDefinitionIndex = 54307;

class GABJAKFIIOO
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GABJAKFIIOO__CTOR_OFFSET))(this);
	}

	::ConfigModuleLib::Runtime::LoadOpHandle PreloadForPhase(::ConfigModuleLib::Runtime::LoadPhase PFAJIJLOCEI)
	{
		return ((::ConfigModuleLib::Runtime::LoadOpHandle(*)(::PVOID, ::ConfigModuleLib::Runtime::LoadPhase))((::PBYTE)hIl2Cpp + GABJAKFIIOO_PRELOADFORPHASE_OFFSET))(this, PFAJIJLOCEI);
	}

	::ConfigModuleLib::Runtime::LoadOp_1<::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::LanguageVideo*>*>* CreateOp()
	{
		return ((::ConfigModuleLib::Runtime::LoadOp_1<::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::LanguageVideo*>*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + GABJAKFIIOO_CREATEOP_OFFSET))(this);
	}

	::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::LanguageVideo*>* PINKMJJKHKH()
	{
		return ((::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::LanguageVideo*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + GABJAKFIIOO_PINKMJJKHKH_OFFSET))(this);
	}

	static ::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::LanguageVideo*>* PNIPACBKADC(::System::Collections::Generic::List_1<::MoleMole::ConfigLanguageVideo*>* AEPLHKDEGHL)
	{
		return ((::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::LanguageVideo*>*(*)(::System::Collections::Generic::List_1<::MoleMole::ConfigLanguageVideo*>*))((::PBYTE)hIl2Cpp + GABJAKFIIOO_PNIPACBKADC_OFFSET))(AEPLHKDEGHL);
	}

	::ConfigModuleLib::Runtime::LoadOpHandle MPNDBBDLAMD(::ConfigModuleLib::Runtime::LoadPhase JHCNJMPAMGC)
	{
		return ((::ConfigModuleLib::Runtime::LoadOpHandle(*)(::PVOID, ::ConfigModuleLib::Runtime::LoadPhase))((::PBYTE)hIl2Cpp + GABJAKFIIOO_MPNDBBDLAMD_OFFSET))(this, JHCNJMPAMGC);
	}
};
