#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FNDGDOMHHHP.h"
#include "unitysdk/System/Object.h"

namespace SimpleJSON { class JSONNode; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define FPJJMNNAFGM_CBLNILGPENB_OFFSET UNITYSDK_OFFSET(0x18EC5550)
#define FPJJMNNAFGM_IHFEMHAMIFB_OFFSET UNITYSDK_OFFSET(0x18EC4700)
#define FPJJMNNAFGM_PEALMBKFFAL_OFFSET UNITYSDK_OFFSET(0x18EC47F0)
#define FPJJMNNAFGM__CTOR_OFFSET UNITYSDK_OFFSET(0x18EC46C0)

inline static constexpr unsigned int FPJJMNNAFGM_TypeDefinitionIndex = 69985;

class FPJJMNNAFGM : public ::System::Object
{
public:
	::System::String* JAMOMNNACID; // 0x10
	::FNDGDOMHHHP KCOOOJJMFIE; // 0x18
	::System::String* FFKOGBDNKKE; // 0x50
	::System::String* JPJNHBMDOOF; // 0x58
	::System::String* ANNIBEAGDNK; // 0x60
	::System::String* FONLEGGINOJ; // 0x68
	::System::String* JJFGBIBKKOB; // 0x70
	::System::String* EONLNJLAPPB; // 0x78
	::System::Collections::Generic::List_1<::System::String*>* LFPGPNEJCDA; // 0x80
	::System::Boolean OCLPIHFLKJB; // 0x88
	::System::Boolean LJGGPKMOFMF; // 0x89
	::System::Boolean FFJEPECEDFK; // 0x8A

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FPJJMNNAFGM__CTOR_OFFSET))(this);
	}

	::System::Boolean IHFEMHAMIFB()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FPJJMNNAFGM_IHFEMHAMIFB_OFFSET))(this);
	}

	::System::Boolean PEALMBKFFAL(::SimpleJSON::JSONNode* HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::SimpleJSON::JSONNode*))((::PBYTE)hIl2Cpp + FPJJMNNAFGM_PEALMBKFFAL_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Void CBLNILGPENB(::SimpleJSON::JSONNode* HJONGEBNAHE)
	{
		return ((::System::Void(*)(::PVOID, ::SimpleJSON::JSONNode*))((::PBYTE)hIl2Cpp + FPJJMNNAFGM_CBLNILGPENB_OFFSET))(this, HJONGEBNAHE);
	}
};
