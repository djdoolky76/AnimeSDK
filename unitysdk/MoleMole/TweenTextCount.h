#pragma once
#include "unitysdk/unitysdk.h"

namespace System { class String; }
namespace UnityEngine::UI { class Text; }

#define MOLEMOLE_TWEENTEXTCOUNT_GET_TEXT_OFFSET UNITYSDK_OFFSET(0x17A95130)
#define MOLEMOLE_TWEENTEXTCOUNT_GET_VALUE_OFFSET UNITYSDK_OFFSET(0x17A95300)
#define MOLEMOLE_TWEENTEXTCOUNT_HGIHKAMDCAO_OFFSET UNITYSDK_OFFSET(0x17A954C0)
#define MOLEMOLE_TWEENTEXTCOUNT_IPDPOPIHHBE_OFFSET UNITYSDK_OFFSET(0x17A95650)
#define MOLEMOLE_TWEENTEXTCOUNT_MCILBNPMCHL_OFFSET UNITYSDK_OFFSET(0x17A95370)
#define MOLEMOLE_TWEENTEXTCOUNT_SET_VALUE_OFFSET UNITYSDK_OFFSET(0x17A95310)
#define MOLEMOLE_TWEENTEXTCOUNT__CTOR_OFFSET UNITYSDK_OFFSET(0x17A95630)

namespace MoleMole
{
	inline static constexpr unsigned int TweenTextCount_TypeDefinitionIndex = 78796;

	class TweenTextCount
	{
	public:
		::UnityEngine::UI::Text* JFOOPGFNBJN; // 0x88
		::System::String* mes; // 0x90
		::System::Int32 OPOFDMMLMAN; // 0x98

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TWEENTEXTCOUNT__CTOR_OFFSET))(this);
		}

		::UnityEngine::UI::Text* get_Text()
		{
			return ((::UnityEngine::UI::Text*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TWEENTEXTCOUNT_GET_TEXT_OFFSET))(this);
		}

		::System::Int32 get_value()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TWEENTEXTCOUNT_GET_VALUE_OFFSET))(this);
		}

		::System::Void set_value(::System::Int32 HNKPIJBBEMN)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_TWEENTEXTCOUNT_SET_VALUE_OFFSET))(this, HNKPIJBBEMN);
		}

		::System::Void HGIHKAMDCAO(::System::Single IJCLPBEMDIC, ::System::Boolean AGFMLEPEOGP)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_TWEENTEXTCOUNT_HGIHKAMDCAO_OFFSET))(this, IJCLPBEMDIC, AGFMLEPEOGP);
		}

		::System::Void IPDPOPIHHBE(::System::Int32 JHCNJMPAMGC)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_TWEENTEXTCOUNT_IPDPOPIHHBE_OFFSET))(this, JHCNJMPAMGC);
		}

		::System::Void MCILBNPMCHL(::System::Int32 ONFHHJELJBN)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_TWEENTEXTCOUNT_MCILBNPMCHL_OFFSET))(this, ONFHHJELJBN);
		}
	};
}
