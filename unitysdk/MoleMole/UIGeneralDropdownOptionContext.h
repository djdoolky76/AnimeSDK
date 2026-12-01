#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CDOENHLOONE.h"
#include "unitysdk/Foundation/AssetPath.h"
#include "unitysdk/MEPCLABEJOI.h"
#include "unitysdk/MoleMole/LanguageType.h"
#include "unitysdk/MoleMole/UIControllerContextBase.h"

class JCLOKDEPJPI;
class NPJKFHOJIAM;
namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define MOLEMOLE_UIGENERALDROPDOWNOPTIONCONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x196C4BC0)

namespace MoleMole
{
	inline static constexpr unsigned int UIGeneralDropdownOptionContext_TypeDefinitionIndex = 68865;

	class UIGeneralDropdownOptionContext : public ::MoleMole::UIControllerContextBase
	{
	public:
		::MEPCLABEJOI otherInfo; // 0x28
		::Foundation::AssetPath redImagePath; // 0x40
		::Foundation::AssetPath iconPath; // 0x50
		::System::String* descKey; // 0x60
		::NPJKFHOJIAM* loginParam; // 0x68
		::JCLOKDEPJPI* node; // 0x70
		::System::Action_1<::System::Int32>* onLockedClick; // 0x78
		::System::String* desc; // 0x80
		::CDOENHLOONE iconType; // 0x88
		::MoleMole::LanguageType languageType; // 0x8C
		::System::Int32 index; // 0x90
		::System::Boolean isRed; // 0x94
		::System::Boolean isNew; // 0x95
		::System::Boolean isDesCenter; // 0x96
		::System::Boolean locked; // 0x97

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGENERALDROPDOWNOPTIONCONTEXT__CTOR_OFFSET))(this);
		}
	};
}
