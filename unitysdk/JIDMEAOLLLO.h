#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BMEEHJMEJHI.h"
#include "unitysdk/System/Object.h"

class IPLJNFJLGMP;
namespace SimpleJSON { class JSONNode; }

#define JIDMEAOLLLO_ICIODCCBHIN_OFFSET UNITYSDK_OFFSET(0x1C91E960)
#define JIDMEAOLLLO_OHDFBFPGMJK_OFFSET UNITYSDK_OFFSET(0x1C91E810)
#define JIDMEAOLLLO_PEALMBKFFAL_1_OFFSET UNITYSDK_OFFSET(0x1C91EA70)
#define JIDMEAOLLLO_PEALMBKFFAL_OFFSET UNITYSDK_OFFSET(0x1C91E5D0)
#define JIDMEAOLLLO__CTOR_OFFSET UNITYSDK_OFFSET(0x1C91E950)

inline static constexpr unsigned int JIDMEAOLLLO_TypeDefinitionIndex = 66169;

class JIDMEAOLLLO : public ::System::Object
{
public:
	::BMEEHJMEJHI KHLGBBCGAAP; // 0x10
	::IPLJNFJLGMP* ENHAGBINNFN; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JIDMEAOLLLO__CTOR_OFFSET))(this);
	}

	::System::Boolean PEALMBKFFAL(::SimpleJSON::JSONNode* HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::SimpleJSON::JSONNode*))((::PBYTE)hIl2Cpp + JIDMEAOLLLO_PEALMBKFFAL_OFFSET))(this, HJONGEBNAHE);
	}

	::SimpleJSON::JSONNode* OHDFBFPGMJK()
	{
		return ((::SimpleJSON::JSONNode*(*)(::PVOID))((::PBYTE)hIl2Cpp + JIDMEAOLLLO_OHDFBFPGMJK_OFFSET))(this);
	}

	::System::Boolean ICIODCCBHIN(::SimpleJSON::JSONNode* HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::SimpleJSON::JSONNode*))((::PBYTE)hIl2Cpp + JIDMEAOLLLO_ICIODCCBHIN_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean PEALMBKFFAL_1(::BMEEHJMEJHI IAJHOHMNLFO, ::SimpleJSON::JSONNode* HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::BMEEHJMEJHI, ::SimpleJSON::JSONNode*))((::PBYTE)hIl2Cpp + JIDMEAOLLLO_PEALMBKFFAL_1_OFFSET))(this, IAJHOHMNLFO, HJONGEBNAHE);
	}
};
