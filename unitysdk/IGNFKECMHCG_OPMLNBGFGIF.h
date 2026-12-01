#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/EntityHandle.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System { class String; }

#define IGNFKECMHCG_OPMLNBGFGIF__CTOR_OFFSET UNITYSDK_OFFSET(0x1167FAB0)

inline static constexpr unsigned int IGNFKECMHCG_OPMLNBGFGIF_TypeDefinitionIndex = 95945;

class IGNFKECMHCG_OPMLNBGFGIF : public ::System::Object
{
public:
	::System::String* EDOCMOOLDAK; // 0x10
	::MoleMole::EntityHandle GKLLGGAELNG; // 0x18
	::UnityEngine::Vector3 GADFFJJDENA; // 0x28
	::UnityEngine::Vector3 HGPMHHLBDIO; // 0x34

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IGNFKECMHCG_OPMLNBGFGIF__CTOR_OFFSET))(this);
	}
};
