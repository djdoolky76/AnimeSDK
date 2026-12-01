#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BKHEKKAPAKC.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector2.h"

namespace SimpleJSON { class JSONNode; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define LABJCONDBIG_OGGEBCDEGJH_OFFSET UNITYSDK_OFFSET(0x7BCFF0)
#define LABJCONDBIG_OHDFBFPGMJK_OFFSET UNITYSDK_OFFSET(0x7BCFE0)
#define LABJCONDBIG_PEALMBKFFAL_OFFSET UNITYSDK_OFFSET(0x7BCF40)

inline static constexpr unsigned int LABJCONDBIG_TypeDefinitionIndex = 64828;

struct alignas(8) LABJCONDBIG
{
	::System::String* HIEFBLJIGBM; // 0x10
	::System::String* NGPODGLHJCJ; // 0x18
	::System::Int32 FFPPEAAPBJP; // 0x20
	::UnityEngine::Vector2 MAMFHANDHFJ; // 0x24
	::UnityEngine::Vector2 FMBFMMNCKBE; // 0x2C
	::System::Boolean HNCMLCAHLDN; // 0x34
	::System::Byte _padding0[0x3];
	::System::Collections::Generic::List_1<::BKHEKKAPAKC>* AOLLGLNHALG; // 0x38

	::System::Boolean PEALMBKFFAL(::SimpleJSON::JSONNode* HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::SimpleJSON::JSONNode*))((::PBYTE)hIl2Cpp + LABJCONDBIG_PEALMBKFFAL_OFFSET))(this, HJONGEBNAHE);
	}

	::SimpleJSON::JSONNode* OHDFBFPGMJK()
	{
		return ((::SimpleJSON::JSONNode*(*)(::PVOID))((::PBYTE)hIl2Cpp + LABJCONDBIG_OHDFBFPGMJK_OFFSET))(this);
	}

	::System::Boolean OGGEBCDEGJH(::SimpleJSON::JSONNode* HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::SimpleJSON::JSONNode*))((::PBYTE)hIl2Cpp + LABJCONDBIG_OGGEBCDEGJH_OFFSET))(this, HJONGEBNAHE);
	}
};
