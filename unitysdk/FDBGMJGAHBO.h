#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PFDHINJHJGD.h"
#include "unitysdk/PKFJIIHBOJC.h"
#include "unitysdk/System/ValueType.h"

namespace SimpleJSON { class JSONNode; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define FDBGMJGAHBO_OGGEBCDEGJH_OFFSET UNITYSDK_OFFSET(0x787810)
#define FDBGMJGAHBO_OHDFBFPGMJK_OFFSET UNITYSDK_OFFSET(0x787800)
#define FDBGMJGAHBO_PEALMBKFFAL_OFFSET UNITYSDK_OFFSET(0x787760)

inline static constexpr unsigned int FDBGMJGAHBO_TypeDefinitionIndex = 49894;

struct alignas(8) FDBGMJGAHBO
{
	::System::String* DMEEJBBKBIM; // 0x10
	::System::Collections::Generic::List_1<::PKFJIIHBOJC>* GJEOPECAJNL; // 0x18
	::System::Collections::Generic::List_1<::PFDHINJHJGD>* LMFGAKOGJOM; // 0x20
	::PKFJIIHBOJC KEEAOKKEBJL; // 0x28
	::PFDHINJHJGD EBCGBJJOGMC; // 0x30
	::System::Collections::Generic::List_1<::PKFJIIHBOJC>* IAFDLFKKIEI; // 0x38
	::System::Collections::Generic::List_1<::PFDHINJHJGD>* KFGMILHCHAA; // 0x40

	::System::Boolean PEALMBKFFAL(::SimpleJSON::JSONNode* HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::SimpleJSON::JSONNode*))((::PBYTE)hIl2Cpp + FDBGMJGAHBO_PEALMBKFFAL_OFFSET))(this, HJONGEBNAHE);
	}

	::SimpleJSON::JSONNode* OHDFBFPGMJK()
	{
		return ((::SimpleJSON::JSONNode*(*)(::PVOID))((::PBYTE)hIl2Cpp + FDBGMJGAHBO_OHDFBFPGMJK_OFFSET))(this);
	}

	::System::Boolean OGGEBCDEGJH(::SimpleJSON::JSONNode* HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::SimpleJSON::JSONNode*))((::PBYTE)hIl2Cpp + FDBGMJGAHBO_OGGEBCDEGJH_OFFSET))(this, HJONGEBNAHE);
	}
};
