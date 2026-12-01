#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetRequestHandle.h"
#include "unitysdk/System/Object.h"

class BKJACAKABFI;
namespace System { template <typename T1, typename T2> class Action_2; }
namespace System { template <typename T> class Action_1; }
namespace UnityEngine { class Object; }
namespace UnityEngine { class Sprite; }

#define BKJACAKABFI_GKDPEPIPFFL_FKIJAOLGFMN_OFFSET UNITYSDK_OFFSET(0x16A896A0)
#define BKJACAKABFI_GKDPEPIPFFL_PBMNIOFJMCM_OFFSET UNITYSDK_OFFSET(0x16A89730)
#define BKJACAKABFI_GKDPEPIPFFL__CTOR_OFFSET UNITYSDK_OFFSET(0x16A89690)

inline static constexpr unsigned int BKJACAKABFI_GKDPEPIPFFL_TypeDefinitionIndex = 74539;

class BKJACAKABFI_GKDPEPIPFFL : public ::System::Object
{
public:
	::System::Action_1<::Foundation::AssetRequestHandle>* KNAKCOEOIAH; // 0x10
	::System::Action_2<::UnityEngine::Sprite*, ::Foundation::AssetRequestHandle>* IFOCJCCCNKE; // 0x18
	::BKJACAKABFI* FNBOEMNMCMG; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BKJACAKABFI_GKDPEPIPFFL__CTOR_OFFSET))(this);
	}

	::System::Void FKIJAOLGFMN(::UnityEngine::Object* LFBNOKMPBLP, ::Foundation::AssetRequestHandle GLOKBHBFPLB)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Object*, ::Foundation::AssetRequestHandle))((::PBYTE)hIl2Cpp + BKJACAKABFI_GKDPEPIPFFL_FKIJAOLGFMN_OFFSET))(this, LFBNOKMPBLP, GLOKBHBFPLB);
	}

	::System::Void PBMNIOFJMCM(::UnityEngine::Sprite* EFFOHAHDIFI, ::Foundation::AssetRequestHandle GLOKBHBFPLB)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Sprite*, ::Foundation::AssetRequestHandle))((::PBYTE)hIl2Cpp + BKJACAKABFI_GKDPEPIPFFL_PBMNIOFJMCM_OFFSET))(this, EFFOHAHDIFI, GLOKBHBFPLB);
	}
};
