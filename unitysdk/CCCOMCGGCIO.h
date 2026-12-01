#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Config/EntityType.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MoleMole/EntityHandle.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace MoleMole { class MonoEntityModelModifier; }
namespace System { class String; }

#define CCCOMCGGCIO_CMIIDHPOEHB_OFFSET UNITYSDK_OFFSET(0x18488020)
#define CCCOMCGGCIO_DEMLEDPDIMP_OFFSET UNITYSDK_OFFSET(0x18487E80)

inline static constexpr unsigned int CCCOMCGGCIO_TypeDefinitionIndex = 67364;

class CCCOMCGGCIO : public ::System::Object
{
public:
	static ::MoleMole::Config::EntityType DEMLEDPDIMP(::System::Int32 IEGPBJPHFEG)
	{
		return ((::MoleMole::Config::EntityType(*)(::System::Int32))((::PBYTE)hIl2Cpp + CCCOMCGGCIO_DEMLEDPDIMP_OFFSET))(IEGPBJPHFEG);
	}

	static ::MoleMole::EntityHandle CMIIDHPOEHB(::System::Int32 DICAEFHJCJB, ::UnityEngine::Vector3 FAMHCMKDHNF, ::System::Single KOJOGEIJCOL, ::System::Boolean IFNPNDOLEEG, ::System::String* GEAGGDGINLP, ::System::UInt64 CHANMIENFKK, ::MoleMole::MonoEntityModelModifier* ANIFDNAGLNB)
	{
		return ((::MoleMole::EntityHandle(*)(::System::Int32, ::UnityEngine::Vector3, ::System::Single, ::System::Boolean, ::System::String*, ::System::UInt64, ::MoleMole::MonoEntityModelModifier*))((::PBYTE)hIl2Cpp + CCCOMCGGCIO_CMIIDHPOEHB_OFFSET))(DICAEFHJCJB, FAMHCMKDHNF, KOJOGEIJCOL, IFNPNDOLEEG, GEAGGDGINLP, CHANMIENFKK, ANIFDNAGLNB);
	}
};
