#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/DKBHIPOBIJC.h"

class JMFHOAJBKJA;
namespace MoleMole { class UIGeneralBattleQuickTaskWidgetController_Context; }
template <typename T> class GANPOKIFOBM_1;

#define JMFHOAJBKJA_KFHHGOBLFAI_HMNDDJNDAKL_OFFSET UNITYSDK_OFFSET(0x16296270)
#define JMFHOAJBKJA_KFHHGOBLFAI_MDOHKIOLDIJ_OFFSET UNITYSDK_OFFSET(0x16296190)
#define JMFHOAJBKJA_KFHHGOBLFAI__CTOR_OFFSET UNITYSDK_OFFSET(0x16296180)

inline static constexpr unsigned int JMFHOAJBKJA_KFHHGOBLFAI_TypeDefinitionIndex = 82381;

class JMFHOAJBKJA_KFHHGOBLFAI : public ::System::Object
{
public:
	::GANPOKIFOBM_1<::System::Object*>* BCLBOIOHEKK; // 0x10
	::JMFHOAJBKJA* FNBOEMNMCMG; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JMFHOAJBKJA_KFHHGOBLFAI__CTOR_OFFSET))(this);
	}

	::MoleMole::UIGeneralBattleQuickTaskWidgetController_Context* MDOHKIOLDIJ()
	{
		return ((::MoleMole::UIGeneralBattleQuickTaskWidgetController_Context*(*)(::PVOID))((::PBYTE)hIl2Cpp + JMFHOAJBKJA_KFHHGOBLFAI_MDOHKIOLDIJ_OFFSET))(this);
	}

	::System::Void HMNDDJNDAKL(::DKBHIPOBIJC& JKPKOLGAMFD)
	{
		return ((::System::Void(*)(::PVOID, ::DKBHIPOBIJC&))((::PBYTE)hIl2Cpp + JMFHOAJBKJA_KFHHGOBLFAI_HMNDDJNDAKL_OFFSET))(this, JKPKOLGAMFD);
	}
};
