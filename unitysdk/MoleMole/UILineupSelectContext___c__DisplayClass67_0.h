#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CHGCELJKKPK;
class HPDNPGODIBI;

#define MOLEMOLE_UILINEUPSELECTCONTEXT___C__DISPLAYCLASS67_0__CTOR_OFFSET UNITYSDK_OFFSET(0x1A2FDC50)
#define MOLEMOLE_UILINEUPSELECTCONTEXT___C__DISPLAYCLASS67_0__SETMINISCAPEQUESTCONTEXT_B__0_OFFSET UNITYSDK_OFFSET(0x1A2FDC60)

namespace MoleMole
{
	inline static constexpr unsigned int UILineupSelectContext___c__DisplayClass67_0_TypeDefinitionIndex = 84762;

	class UILineupSelectContext___c__DisplayClass67_0 : public ::System::Object
	{
	public:
		::HPDNPGODIBI* questTemp; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UILINEUPSELECTCONTEXT___C__DISPLAYCLASS67_0__CTOR_OFFSET))(this);
		}

		::System::Void _SetMiniscapeQuestContext_b__0(::CHGCELJKKPK* data)
		{
			return ((::System::Void(*)(::PVOID, ::CHGCELJKKPK*))((::PBYTE)hIl2Cpp + MOLEMOLE_UILINEUPSELECTCONTEXT___C__DISPLAYCLASS67_0__SETMINISCAPEQUESTCONTEXT_B__0_OFFSET))(this, data);
		}
	};
}
