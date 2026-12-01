#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetRequestHandle.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T1, typename T2> class Action_2; }
namespace UnityEngine { class Object; }
namespace UnityEngine { class Sprite; }

#define NGHEILFBPCH_KGIKAMNENPA_PBMNIOFJMCM_OFFSET UNITYSDK_OFFSET(0x140DDBB0)
#define NGHEILFBPCH_KGIKAMNENPA__CTOR_OFFSET UNITYSDK_OFFSET(0x140DDBA0)

inline static constexpr unsigned int NGHEILFBPCH_KGIKAMNENPA_TypeDefinitionIndex = 47756;

class NGHEILFBPCH_KGIKAMNENPA : public ::System::Object
{
public:
	::UnityEngine::Sprite* EFFOHAHDIFI; // 0x10
	::System::Action_2<::UnityEngine::Sprite*, ::Foundation::AssetRequestHandle>* KNAKCOEOIAH; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NGHEILFBPCH_KGIKAMNENPA__CTOR_OFFSET))(this);
	}

	::System::Void PBMNIOFJMCM(::UnityEngine::Object* LFBNOKMPBLP, ::Foundation::AssetRequestHandle GLOKBHBFPLB)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Object*, ::Foundation::AssetRequestHandle))((::PBYTE)hIl2Cpp + NGHEILFBPCH_KGIKAMNENPA_PBMNIOFJMCM_OFFSET))(this, LFBNOKMPBLP, GLOKBHBFPLB);
	}
};
