#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class MKKOBMGEEEJ_NLIBILONEJJ;
namespace MoleMole { class UIInputFieldEx_KNMCDPCBOPP; }
namespace System { class String; }

#define MOLEMOLE_UIINPUTFIELDEX_KNMCDPCBOPP_NECHCHOIDBG_BLFAGGDJACK_OFFSET UNITYSDK_OFFSET(0x1BAB7DA0)
#define MOLEMOLE_UIINPUTFIELDEX_KNMCDPCBOPP_NECHCHOIDBG__CTOR_OFFSET UNITYSDK_OFFSET(0x1BAB7D90)

namespace MoleMole
{
	inline static constexpr unsigned int UIInputFieldEx_KNMCDPCBOPP_NECHCHOIDBG_TypeDefinitionIndex = 61960;

	class UIInputFieldEx_KNMCDPCBOPP_NECHCHOIDBG : public ::System::Object
	{
	public:
		::MoleMole::UIInputFieldEx_KNMCDPCBOPP* FNBOEMNMCMG; // 0x10
		::MKKOBMGEEEJ_NLIBILONEJJ* LHNGNGNBECP; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIINPUTFIELDEX_KNMCDPCBOPP_NECHCHOIDBG__CTOR_OFFSET))(this);
		}

		::System::Char BLFAGGDJACK(::System::String* KGCEBLMAJAJ, ::System::Int32 AEHPMIJHDAM, ::System::Char PDLFCJCHOHG)
		{
			return ((::System::Char(*)(::PVOID, ::System::String*, ::System::Int32, ::System::Char))((::PBYTE)hIl2Cpp + MOLEMOLE_UIINPUTFIELDEX_KNMCDPCBOPP_NECHCHOIDBG_BLFAGGDJACK_OFFSET))(this, KGCEBLMAJAJ, AEHPMIJHDAM, PDLFCJCHOHG);
		}
	};
}
