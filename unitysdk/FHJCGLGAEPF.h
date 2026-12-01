#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AMOMBBCEHAG.h"
#include "unitysdk/BLHDCOJALOF.h"
#include "unitysdk/IDIOAMENFKJ.h"
#include "unitysdk/JJBIMHBOKMI.h"
#include "unitysdk/LNDKLHJGGKA.h"
#include "unitysdk/System/Object.h"

namespace SimpleJSON { class JSONNode; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define FHJCGLGAEPF_OGGEBCDEGJH_OFFSET UNITYSDK_OFFSET(0x19876470)
#define FHJCGLGAEPF_OHDFBFPGMJK_OFFSET UNITYSDK_OFFSET(0x19876A70)
#define FHJCGLGAEPF_PEALMBKFFAL_OFFSET UNITYSDK_OFFSET(0x198763D0)
#define FHJCGLGAEPF__CTOR_OFFSET UNITYSDK_OFFSET(0x19876F80)

inline static constexpr unsigned int FHJCGLGAEPF_TypeDefinitionIndex = 93832;

class FHJCGLGAEPF : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::LNDKLHJGGKA>* ACKMNEDIAGP; // 0x10
	::System::Collections::Generic::List_1<::JJBIMHBOKMI>* FJOFKMMIDNK; // 0x18
	::IDIOAMENFKJ NNMJBMCHHOO; // 0x20
	::System::String* LJPEEOLFBDJ; // 0x38
	::BLHDCOJALOF ODBNEILLHGF; // 0x40
	::System::Collections::Generic::List_1<::System::String*>* CCFKIICIFMO; // 0x58
	::AMOMBBCEHAG OPIBLOCBDLJ; // 0x60

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FHJCGLGAEPF__CTOR_OFFSET))(this);
	}

	::System::Boolean PEALMBKFFAL(::SimpleJSON::JSONNode* HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::SimpleJSON::JSONNode*))((::PBYTE)hIl2Cpp + FHJCGLGAEPF_PEALMBKFFAL_OFFSET))(this, HJONGEBNAHE);
	}

	::SimpleJSON::JSONNode* OHDFBFPGMJK()
	{
		return ((::SimpleJSON::JSONNode*(*)(::PVOID))((::PBYTE)hIl2Cpp + FHJCGLGAEPF_OHDFBFPGMJK_OFFSET))(this);
	}

	::System::Boolean OGGEBCDEGJH(::SimpleJSON::JSONNode* HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::SimpleJSON::JSONNode*))((::PBYTE)hIl2Cpp + FHJCGLGAEPF_OGGEBCDEGJH_OFFSET))(this, HJONGEBNAHE);
	}
};
