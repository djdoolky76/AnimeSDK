#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Foundation/AssetPath.h"

class HAIBCNKFABJ;
class JLHLFBPGJEG;
namespace System { class Action; }
namespace UnityEngine { class GameObject; }

#define HAIBCNKFABJ_CDCFPGLLBDB_KNFNLPMCFFM_OFFSET UNITYSDK_OFFSET(0x1754BE80)
#define HAIBCNKFABJ_CDCFPGLLBDB_LBLEODFNKOE_OFFSET UNITYSDK_OFFSET(0x1754BF50)
#define HAIBCNKFABJ_CDCFPGLLBDB_MKBBELKIDKI_OFFSET UNITYSDK_OFFSET(0x1754BEB0)
#define HAIBCNKFABJ_CDCFPGLLBDB__CTOR_OFFSET UNITYSDK_OFFSET(0x1754BE70)

inline static constexpr unsigned int HAIBCNKFABJ_CDCFPGLLBDB_TypeDefinitionIndex = 47102;

class HAIBCNKFABJ_CDCFPGLLBDB : public ::System::Object
{
public:
	::HAIBCNKFABJ* FNBOEMNMCMG; // 0x10
	::System::Action* GDOGEABLGGD; // 0x18
	::System::Action* AJICOLNMHCO; // 0x20
	::JLHLFBPGJEG* IHLDAGIKMKN; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HAIBCNKFABJ_CDCFPGLLBDB__CTOR_OFFSET))(this);
	}

	::System::Void KNFNLPMCFFM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HAIBCNKFABJ_CDCFPGLLBDB_KNFNLPMCFFM_OFFSET))(this);
	}

	::System::Void MKBBELKIDKI(::Foundation::AssetPath GFHIGMFALEB, ::UnityEngine::GameObject* GMMOMGHMCJI)
	{
		return ((::System::Void(*)(::PVOID, ::Foundation::AssetPath, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + HAIBCNKFABJ_CDCFPGLLBDB_MKBBELKIDKI_OFFSET))(this, GFHIGMFALEB, GMMOMGHMCJI);
	}

	::System::Void LBLEODFNKOE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HAIBCNKFABJ_CDCFPGLLBDB_LBLEODFNKOE_OFFSET))(this);
	}
};
