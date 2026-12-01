#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BAIAHDKOIPF.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Foundation/AssetPath.h"

class CECIKCHGIGL;
class DIBCBKMIOBN_DOBIBNOHCCD;
namespace UnityEngine { class GameObject; }

#define DIBCBKMIOBN_BPDKIKEOLAN_KKCFFPKPJOF_OFFSET UNITYSDK_OFFSET(0x20291630)
#define DIBCBKMIOBN_BPDKIKEOLAN__CTOR_OFFSET UNITYSDK_OFFSET(0x20291620)

inline static constexpr unsigned int DIBCBKMIOBN_BPDKIKEOLAN_TypeDefinitionIndex = 98953;

class DIBCBKMIOBN_BPDKIKEOLAN : public ::System::Object
{
public:
	::DIBCBKMIOBN_DOBIBNOHCCD* JOKIHLJDNPP; // 0x10
	::BAIAHDKOIPF KPKHHBAAEOE; // 0x18
	::CECIKCHGIGL* HFPALBLPPOO; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DIBCBKMIOBN_BPDKIKEOLAN__CTOR_OFFSET))(this);
	}

	::System::Void KKCFFPKPJOF(::Foundation::AssetPath OOFOCBNMLHG, ::UnityEngine::GameObject* GMMOMGHMCJI)
	{
		return ((::System::Void(*)(::PVOID, ::Foundation::AssetPath, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + DIBCBKMIOBN_BPDKIKEOLAN_KKCFFPKPJOF_OFFSET))(this, OOFOCBNMLHG, GMMOMGHMCJI);
	}
};
