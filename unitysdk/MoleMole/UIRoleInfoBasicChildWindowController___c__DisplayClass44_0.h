#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class HHKKLKDBIHD;
class NLIGKODMFCL_CEFLAJINEBG;
namespace System { class String; }

#define MOLEMOLE_UIROLEINFOBASICCHILDWINDOWCONTROLLER___C__DISPLAYCLASS44_0__CTOR_OFFSET UNITYSDK_OFFSET(0x1AA46490)
#define MOLEMOLE_UIROLEINFOBASICCHILDWINDOWCONTROLLER___C__DISPLAYCLASS44_0__REFRESHSPECIALTAGVIEW_B__0_OFFSET UNITYSDK_OFFSET(0x1AA464A0)

namespace MoleMole
{
	inline static constexpr unsigned int UIRoleInfoBasicChildWindowController___c__DisplayClass44_0_TypeDefinitionIndex = 78942;

	class UIRoleInfoBasicChildWindowController___c__DisplayClass44_0 : public ::System::Object
	{
	public:
		::HHKKLKDBIHD* tag0; // 0x10
		::NLIGKODMFCL_CEFLAJINEBG* specialView; // 0x18
		::HHKKLKDBIHD* tag1; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIROLEINFOBASICCHILDWINDOWCONTROLLER___C__DISPLAYCLASS44_0__CTOR_OFFSET))(this);
		}

		::System::Void _RefreshSpecialTagView_b__0(::System::String* eventKey)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIROLEINFOBASICCHILDWINDOWCONTROLLER___C__DISPLAYCLASS44_0__REFRESHSPECIALTAGVIEW_B__0_OFFSET))(this, eventKey);
		}
	};
}
