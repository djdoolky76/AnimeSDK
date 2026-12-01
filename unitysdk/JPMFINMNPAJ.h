#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace SimpleJSON { class JSONNode; }
namespace System { class String; }

#define JPMFINMNPAJ_IHFEMHAMIFB_OFFSET UNITYSDK_OFFSET(0x83D520)
#define JPMFINMNPAJ_OGGEBCDEGJH_OFFSET UNITYSDK_OFFSET(0x83D540)
#define JPMFINMNPAJ_OHDFBFPGMJK_OFFSET UNITYSDK_OFFSET(0x83D510)
#define JPMFINMNPAJ_PEALMBKFFAL_OFFSET UNITYSDK_OFFSET(0x83D470)

inline static constexpr unsigned int JPMFINMNPAJ_TypeDefinitionIndex = 85301;

struct alignas(8) JPMFINMNPAJ
{
	::System::String* DDOOIEMPOOK; // 0x10
	::System::String* DNMGFCGFAAJ; // 0x18

	::System::Boolean PEALMBKFFAL(::SimpleJSON::JSONNode* HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::SimpleJSON::JSONNode*))((::PBYTE)hIl2Cpp + JPMFINMNPAJ_PEALMBKFFAL_OFFSET))(this, HJONGEBNAHE);
	}

	::SimpleJSON::JSONNode* OHDFBFPGMJK()
	{
		return ((::SimpleJSON::JSONNode*(*)(::PVOID))((::PBYTE)hIl2Cpp + JPMFINMNPAJ_OHDFBFPGMJK_OFFSET))(this);
	}

	::System::Boolean IHFEMHAMIFB()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + JPMFINMNPAJ_IHFEMHAMIFB_OFFSET))(this);
	}

	::System::Boolean OGGEBCDEGJH(::SimpleJSON::JSONNode* HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::SimpleJSON::JSONNode*))((::PBYTE)hIl2Cpp + JPMFINMNPAJ_OGGEBCDEGJH_OFFSET))(this, HJONGEBNAHE);
	}
};
