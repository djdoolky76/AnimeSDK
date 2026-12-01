#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetRequestHandle.h"
#include "unitysdk/System/Object.h"

class DCJCNEAFMOK;
namespace System { template <typename T1, typename T2> class Action_2; }
namespace UnityEngine { class Object; }

#define MHIOOLIEMPL_AAOIKLGDNML_BCCCOKPFPEE_OFFSET UNITYSDK_OFFSET(0x148EE2F0)
#define MHIOOLIEMPL_AAOIKLGDNML__CTOR_OFFSET UNITYSDK_OFFSET(0x148EE2E0)

inline static constexpr unsigned int MHIOOLIEMPL_AAOIKLGDNML_TypeDefinitionIndex = 76627;

class MHIOOLIEMPL_AAOIKLGDNML : public ::System::Object
{
public:
	::DCJCNEAFMOK* HBJOMBHDEDL; // 0x10
	::System::Action_2<::Foundation::AssetRequestHandle, ::DCJCNEAFMOK*>* CJOMFDLAFLI; // 0x18
	::System::Boolean EPJCICHAFGK; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MHIOOLIEMPL_AAOIKLGDNML__CTOR_OFFSET))(this);
	}

	::System::Void BCCCOKPFPEE(::UnityEngine::Object* LFBNOKMPBLP, ::Foundation::AssetRequestHandle BKEJKCDFKHE)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Object*, ::Foundation::AssetRequestHandle))((::PBYTE)hIl2Cpp + MHIOOLIEMPL_AAOIKLGDNML_BCCCOKPFPEE_OFFSET))(this, LFBNOKMPBLP, BKEJKCDFKHE);
	}
};
