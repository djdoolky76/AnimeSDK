#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GCKKPEHFDNL.h"
#include "unitysdk/MoleMole/DisplayMessageBase.h"

namespace System { class Action; }
namespace System { class String; }

#define MOLEMOLE_UIGENERALTIPSPOPSHOWOBJ_ONPROCESS_OFFSET UNITYSDK_OFFSET(0x1857F130)
#define MOLEMOLE_UIGENERALTIPSPOPSHOWOBJ__CTOR_OFFSET UNITYSDK_OFFSET(0x1857F0C0)

namespace MoleMole
{
	inline static constexpr unsigned int UIGeneralTipsPopShowObj_TypeDefinitionIndex = 67512;

	class UIGeneralTipsPopShowObj : public ::MoleMole::DisplayMessageBase
	{
	public:
		::System::Action* cancelClick; // 0x28
		::System::Action* okClick; // 0x30
		::System::String* msg; // 0x38
		::System::String* title; // 0x40
		::System::String* SourceTag; // 0x48

		::System::Void _ctor(::System::String* title, ::System::Action* okClick, ::GCKKPEHFDNL showPage, ::System::String* msg, ::System::String* sourceTag, ::System::Action* cancelClick)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Action*, ::GCKKPEHFDNL, ::System::String*, ::System::String*, ::System::Action*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGENERALTIPSPOPSHOWOBJ__CTOR_OFFSET))(this, title, okClick, showPage, msg, sourceTag, cancelClick);
		}

		::System::Void OnProcess()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGENERALTIPSPOPSHOWOBJ_ONPROCESS_OFFSET))(this);
		}
	};
}
