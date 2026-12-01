#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BILEAHDGCAN.h"
#include "unitysdk/System/ValueType.h"

namespace SimpleJSON { class JSONNode; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define HBONJEJFMEF_OGGEBCDEGJH_OFFSET UNITYSDK_OFFSET(0x7F4D80)
#define HBONJEJFMEF_OHDFBFPGMJK_OFFSET UNITYSDK_OFFSET(0x7F4D70)
#define HBONJEJFMEF_PEALMBKFFAL_OFFSET UNITYSDK_OFFSET(0x7F4CD0)

inline static constexpr unsigned int HBONJEJFMEF_TypeDefinitionIndex = 44604;

struct alignas(8) HBONJEJFMEF
{
	::System::String* HIEFBLJIGBM; // 0x10
	::System::Int32 ADPGBLJANHN; // 0x18
	::System::Int32 EMPDACPDEPJ; // 0x1C
	::System::Collections::Generic::List_1<::BILEAHDGCAN>* OHNEHLKPIFL; // 0x20

	::System::Boolean PEALMBKFFAL(::SimpleJSON::JSONNode* HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::SimpleJSON::JSONNode*))((::PBYTE)hIl2Cpp + HBONJEJFMEF_PEALMBKFFAL_OFFSET))(this, HJONGEBNAHE);
	}

	::SimpleJSON::JSONNode* OHDFBFPGMJK()
	{
		return ((::SimpleJSON::JSONNode*(*)(::PVOID))((::PBYTE)hIl2Cpp + HBONJEJFMEF_OHDFBFPGMJK_OFFSET))(this);
	}

	::System::Boolean OGGEBCDEGJH(::SimpleJSON::JSONNode* HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::SimpleJSON::JSONNode*))((::PBYTE)hIl2Cpp + HBONJEJFMEF_OGGEBCDEGJH_OFFSET))(this, HJONGEBNAHE);
	}
};
