#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector2.h"

#define HKALKEALPGE_FCIIDAIOJEB_OFFSET UNITYSDK_OFFSET(0x16974440)

inline static constexpr unsigned int HKALKEALPGE_TypeDefinitionIndex = 65333;

class HKALKEALPGE : public ::System::Object
{
public:
	static ::System::Single FCIIDAIOJEB(::UnityEngine::Vector2 HCJEHJIMDFB, ::UnityEngine::Vector2 FLGIAJKLCHE, ::UnityEngine::Vector2 BCNGGIKAGLE, ::System::Single OBGNHPKGLKP, ::System::Single HNNHLPHBHFM, ::System::Single EODLKHMNCLM)
	{
		return ((::System::Single(*)(::UnityEngine::Vector2, ::UnityEngine::Vector2, ::UnityEngine::Vector2, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + HKALKEALPGE_FCIIDAIOJEB_OFFSET))(HCJEHJIMDFB, FLGIAJKLCHE, BCNGGIKAGLE, OBGNHPKGLKP, HNNHLPHBHFM, EODLKHMNCLM);
	}
};
