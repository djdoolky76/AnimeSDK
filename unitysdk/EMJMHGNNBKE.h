#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class IBNEKDCLBAP;
namespace MoleMole { class MainCityPhotoPopContext; }
namespace MoleMole { class UIMainCityPhotoPopWindowController; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define EMJMHGNNBKE_CBKFPEOKIPE_OFFSET UNITYSDK_OFFSET(0x16D57100)
#define EMJMHGNNBKE__CTOR_OFFSET UNITYSDK_OFFSET(0x16D570F0)

inline static constexpr unsigned int EMJMHGNNBKE_TypeDefinitionIndex = 40338;

class EMJMHGNNBKE : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EMJMHGNNBKE__CTOR_OFFSET))(this);
	}

	static ::System::Collections::Generic::List_1<::IBNEKDCLBAP*>* CBKFPEOKIPE(::MoleMole::UIMainCityPhotoPopWindowController* DKCHJDLDPOP, ::MoleMole::MainCityPhotoPopContext* JCFIOECHLNI)
	{
		return ((::System::Collections::Generic::List_1<::IBNEKDCLBAP*>*(*)(::MoleMole::UIMainCityPhotoPopWindowController*, ::MoleMole::MainCityPhotoPopContext*))((::PBYTE)hIl2Cpp + EMJMHGNNBKE_CBKFPEOKIPE_OFFSET))(DKCHJDLDPOP, JCFIOECHLNI);
	}
};
