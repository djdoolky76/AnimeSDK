#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector2.h"

namespace SimpleJSON { class JSONNode; }
namespace System { class String; }

#define BKHEKKAPAKC_OGGEBCDEGJH_OFFSET UNITYSDK_OFFSET(0x80C3A0)
#define BKHEKKAPAKC_OHDFBFPGMJK_OFFSET UNITYSDK_OFFSET(0x80C390)
#define BKHEKKAPAKC_PEALMBKFFAL_OFFSET UNITYSDK_OFFSET(0x80C2F0)

inline static constexpr unsigned int BKHEKKAPAKC_TypeDefinitionIndex = 92837;

struct alignas(8) BKHEKKAPAKC
{
	::System::String* HIEFBLJIGBM; // 0x10
	::System::Int32 ADPGBLJANHN; // 0x18
	::System::Int32 EMPDACPDEPJ; // 0x1C
	::UnityEngine::Vector2 FNMGHLOPOPI; // 0x20
	::UnityEngine::Vector2 LOBMCPCHHLO; // 0x28
	::System::Boolean COIDAGLDBGB; // 0x30

	::System::Boolean PEALMBKFFAL(::SimpleJSON::JSONNode* HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::SimpleJSON::JSONNode*))((::PBYTE)hIl2Cpp + BKHEKKAPAKC_PEALMBKFFAL_OFFSET))(this, HJONGEBNAHE);
	}

	::SimpleJSON::JSONNode* OHDFBFPGMJK()
	{
		return ((::SimpleJSON::JSONNode*(*)(::PVOID))((::PBYTE)hIl2Cpp + BKHEKKAPAKC_OHDFBFPGMJK_OFFSET))(this);
	}

	::System::Boolean OGGEBCDEGJH(::SimpleJSON::JSONNode* HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::SimpleJSON::JSONNode*))((::PBYTE)hIl2Cpp + BKHEKKAPAKC_OGGEBCDEGJH_OFFSET))(this, HJONGEBNAHE);
	}
};
