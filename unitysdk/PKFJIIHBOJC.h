#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace SimpleJSON { class JSONNode; }

#define PKFJIIHBOJC_OGGEBCDEGJH_OFFSET UNITYSDK_OFFSET(0x7C3850)
#define PKFJIIHBOJC_OHDFBFPGMJK_OFFSET UNITYSDK_OFFSET(0x7C3840)
#define PKFJIIHBOJC_PEALMBKFFAL_OFFSET UNITYSDK_OFFSET(0x7C37A0)

inline static constexpr unsigned int PKFJIIHBOJC_TypeDefinitionIndex = 43648;

struct alignas(4) PKFJIIHBOJC
{
	::System::Int32 MHCNIODDHOE; // 0x10
	::System::Int32 MPMADPBOKDK; // 0x14

	::System::Boolean PEALMBKFFAL(::SimpleJSON::JSONNode* HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::SimpleJSON::JSONNode*))((::PBYTE)hIl2Cpp + PKFJIIHBOJC_PEALMBKFFAL_OFFSET))(this, HJONGEBNAHE);
	}

	::SimpleJSON::JSONNode* OHDFBFPGMJK()
	{
		return ((::SimpleJSON::JSONNode*(*)(::PVOID))((::PBYTE)hIl2Cpp + PKFJIIHBOJC_OHDFBFPGMJK_OFFSET))(this);
	}

	::System::Boolean OGGEBCDEGJH(::SimpleJSON::JSONNode* HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::SimpleJSON::JSONNode*))((::PBYTE)hIl2Cpp + PKFJIIHBOJC_OGGEBCDEGJH_OFFSET))(this, HJONGEBNAHE);
	}
};
