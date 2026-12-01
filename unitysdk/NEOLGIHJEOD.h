#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ACFBDKALFAM.h"
#include "unitysdk/PDLFHODMLGA.h"

class EBDALDNAIOL;
namespace MoleMole { class UIControllerContextBase; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define NEOLGIHJEOD_FLAHNBAIKHL_OFFSET UNITYSDK_OFFSET(0x11EE8050)
#define NEOLGIHJEOD_HKFNEIOALAM_OFFSET UNITYSDK_OFFSET(0x11EE7F80)
#define NEOLGIHJEOD__CTOR_OFFSET UNITYSDK_OFFSET(0x11EE81F0)

inline static constexpr unsigned int NEOLGIHJEOD_TypeDefinitionIndex = 62354;

class NEOLGIHJEOD : public ::ACFBDKALFAM
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NEOLGIHJEOD__CTOR_OFFSET))(this);
	}

	::System::Void HKFNEIOALAM(::System::Collections::Generic::List_1<::PDLFHODMLGA>* BJJPFADGJNK, ::EBDALDNAIOL* JKPKOLGAMFD)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::PDLFHODMLGA>*, ::EBDALDNAIOL*))((::PBYTE)hIl2Cpp + NEOLGIHJEOD_HKFNEIOALAM_OFFSET))(this, BJJPFADGJNK, JKPKOLGAMFD);
	}

	::MoleMole::UIControllerContextBase* FLAHNBAIKHL(::System::String* IIGFKGGJACH, ::System::Collections::Generic::List_1<::PDLFHODMLGA>* BJJPFADGJNK)
	{
		return ((::MoleMole::UIControllerContextBase*(*)(::PVOID, ::System::String*, ::System::Collections::Generic::List_1<::PDLFHODMLGA>*))((::PBYTE)hIl2Cpp + NEOLGIHJEOD_FLAHNBAIKHL_OFFSET))(this, IIGFKGGJACH, BJJPFADGJNK);
	}
};
