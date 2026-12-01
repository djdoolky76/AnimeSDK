#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector2.h"

namespace SimpleJSON { class JSONNode; }

#define LOLODANLIOM_OGGEBCDEGJH_OFFSET UNITYSDK_OFFSET(0x12677C30)
#define LOLODANLIOM_OHDFBFPGMJK_OFFSET UNITYSDK_OFFSET(0x12677E60)
#define LOLODANLIOM_PEALMBKFFAL_OFFSET UNITYSDK_OFFSET(0x12677B90)
#define LOLODANLIOM__CTOR_OFFSET UNITYSDK_OFFSET(0x12678240)

inline static constexpr unsigned int LOLODANLIOM_TypeDefinitionIndex = 79229;

class LOLODANLIOM : public ::System::Object
{
public:
	::System::Single DGGKLEBDNPD; // 0x10
	::UnityEngine::Vector2 JNMOPPJAKKJ; // 0x14
	::System::Single KNCHBANGCGA; // 0x1C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LOLODANLIOM__CTOR_OFFSET))(this);
	}

	::System::Boolean PEALMBKFFAL(::SimpleJSON::JSONNode* HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::SimpleJSON::JSONNode*))((::PBYTE)hIl2Cpp + LOLODANLIOM_PEALMBKFFAL_OFFSET))(this, HJONGEBNAHE);
	}

	::SimpleJSON::JSONNode* OHDFBFPGMJK()
	{
		return ((::SimpleJSON::JSONNode*(*)(::PVOID))((::PBYTE)hIl2Cpp + LOLODANLIOM_OHDFBFPGMJK_OFFSET))(this);
	}

	::System::Boolean OGGEBCDEGJH(::SimpleJSON::JSONNode* HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::SimpleJSON::JSONNode*))((::PBYTE)hIl2Cpp + LOLODANLIOM_OGGEBCDEGJH_OFFSET))(this, HJONGEBNAHE);
	}
};
