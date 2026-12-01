#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetRequestHandle.h"
#include "unitysdk/System/Object.h"

class BKJACAKABFI;
namespace System { template <typename T1, typename T2> class Action_2; }
namespace System { template <typename T> class Action_1; }
namespace UnityEngine { class Object; }
namespace UnityEngine { class Sprite; }

#define BKJACAKABFI_FPKAOPFDODE_FKIJAOLGFMN_OFFSET UNITYSDK_OFFSET(0x153EC940)
#define BKJACAKABFI_FPKAOPFDODE_PBMNIOFJMCM_OFFSET UNITYSDK_OFFSET(0x153EC860)
#define BKJACAKABFI_FPKAOPFDODE__CTOR_OFFSET UNITYSDK_OFFSET(0x153EC850)

inline static constexpr unsigned int BKJACAKABFI_FPKAOPFDODE_TypeDefinitionIndex = 74538;

class BKJACAKABFI_FPKAOPFDODE : public ::System::Object
{
public:
	::BKJACAKABFI* FNBOEMNMCMG; // 0x10
	::System::Action_1<::UnityEngine::Sprite*>* KNAKCOEOIAH; // 0x18
	::System::Action_2<::UnityEngine::Sprite*, ::Foundation::AssetRequestHandle>* IFOCJCCCNKE; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BKJACAKABFI_FPKAOPFDODE__CTOR_OFFSET))(this);
	}

	::System::Void PBMNIOFJMCM(::UnityEngine::Sprite* EFFOHAHDIFI, ::Foundation::AssetRequestHandle GLOKBHBFPLB)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Sprite*, ::Foundation::AssetRequestHandle))((::PBYTE)hIl2Cpp + BKJACAKABFI_FPKAOPFDODE_PBMNIOFJMCM_OFFSET))(this, EFFOHAHDIFI, GLOKBHBFPLB);
	}

	::System::Void FKIJAOLGFMN(::UnityEngine::Object* LFBNOKMPBLP, ::Foundation::AssetRequestHandle GLOKBHBFPLB)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Object*, ::Foundation::AssetRequestHandle))((::PBYTE)hIl2Cpp + BKJACAKABFI_FPKAOPFDODE_FKIJAOLGFMN_OFFSET))(this, LFBNOKMPBLP, GLOKBHBFPLB);
	}
};
