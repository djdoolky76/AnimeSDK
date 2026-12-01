#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine::UI { class LayoutElement; }

#define MOLEMOLE_MONOLAYOUTTWEEN_BIBMDLGLMME_ECHOONICGOO_OFFSET UNITYSDK_OFFSET(0x18CF39F0)
#define MOLEMOLE_MONOLAYOUTTWEEN_BIBMDLGLMME_HIGMJEEKJNJ_OFFSET UNITYSDK_OFFSET(0x18CF3A20)
#define MOLEMOLE_MONOLAYOUTTWEEN_BIBMDLGLMME__CTOR_OFFSET UNITYSDK_OFFSET(0x18CF39E0)

namespace MoleMole
{
	inline static constexpr unsigned int MonoLayoutTween_BIBMDLGLMME_TypeDefinitionIndex = 91441;

	class MonoLayoutTween_BIBMDLGLMME : public ::System::Object
	{
	public:
		::UnityEngine::UI::LayoutElement* KDGLIEKCDJB; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOLAYOUTTWEEN_BIBMDLGLMME__CTOR_OFFSET))(this);
		}

		::System::Single ECHOONICGOO()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOLAYOUTTWEEN_BIBMDLGLMME_ECHOONICGOO_OFFSET))(this);
		}

		::System::Void HIGMJEEKJNJ(::System::Single OIHIBNMFEMG)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOLAYOUTTWEEN_BIBMDLGLMME_HIGMJEEKJNJ_OFFSET))(this, OIHIBNMFEMG);
		}
	};
}
