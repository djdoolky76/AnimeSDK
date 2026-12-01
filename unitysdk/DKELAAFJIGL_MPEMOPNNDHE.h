#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class ANHJCDENPPA;
namespace MoleMole { class UIControllerContextBase; }
namespace MoleMole { class UIWindowController; }
namespace System { template <typename T> class Action_1; }

#define DKELAAFJIGL_MPEMOPNNDHE_DJOCHMLBFME_OFFSET UNITYSDK_OFFSET(0x1964D360)
#define DKELAAFJIGL_MPEMOPNNDHE__CTOR_OFFSET UNITYSDK_OFFSET(0x1964D350)

inline static constexpr unsigned int DKELAAFJIGL_MPEMOPNNDHE_TypeDefinitionIndex = 67292;

class DKELAAFJIGL_MPEMOPNNDHE : public ::System::Object
{
public:
	::System::Action_1<::MoleMole::UIWindowController*>* JJMFEMADOOL; // 0x10
	::MoleMole::UIControllerContextBase* JFOCNGJBBPF; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DKELAAFJIGL_MPEMOPNNDHE__CTOR_OFFSET))(this);
	}

	::System::Void DJOCHMLBFME(::ANHJCDENPPA* KGJJFADDCOI)
	{
		return ((::System::Void(*)(::PVOID, ::ANHJCDENPPA*))((::PBYTE)hIl2Cpp + DKELAAFJIGL_MPEMOPNNDHE_DJOCHMLBFME_OFFSET))(this, KGJJFADDCOI);
	}
};
