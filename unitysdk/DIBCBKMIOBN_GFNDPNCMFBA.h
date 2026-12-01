#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Foundation/AssetPath.h"

class CECIKCHGIGL;
class DIBCBKMIOBN;
class MONEJHJMKLK;
namespace UnityEngine { class GameObject; }

#define DIBCBKMIOBN_GFNDPNCMFBA_EJMFNIDPNNO_OFFSET UNITYSDK_OFFSET(0x20E36FE0)
#define DIBCBKMIOBN_GFNDPNCMFBA__CTOR_OFFSET UNITYSDK_OFFSET(0x20E36FD0)

inline static constexpr unsigned int DIBCBKMIOBN_GFNDPNCMFBA_TypeDefinitionIndex = 98952;

class DIBCBKMIOBN_GFNDPNCMFBA : public ::System::Object
{
public:
	::CECIKCHGIGL* HFPALBLPPOO; // 0x10
	::DIBCBKMIOBN* FNBOEMNMCMG; // 0x18
	::MONEJHJMKLK* GKLLGGAELNG; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DIBCBKMIOBN_GFNDPNCMFBA__CTOR_OFFSET))(this);
	}

	::System::Void EJMFNIDPNNO(::Foundation::AssetPath OOFOCBNMLHG, ::UnityEngine::GameObject* GMMOMGHMCJI)
	{
		return ((::System::Void(*)(::PVOID, ::Foundation::AssetPath, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + DIBCBKMIOBN_GFNDPNCMFBA_EJMFNIDPNNO_OFFSET))(this, OOFOCBNMLHG, GMMOMGHMCJI);
	}
};
