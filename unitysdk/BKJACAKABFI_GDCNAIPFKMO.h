#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetPath.h"
#include "unitysdk/Foundation/AssetRequestHandle.h"
#include "unitysdk/System/Object.h"

class BKJACAKABFI;
namespace System { class Action; }
namespace System { template <typename T1, typename T2> class Action_2; }
namespace System { template <typename T> class Action_1; }
namespace UnityEngine { class Object; }
namespace UnityEngine { class Sprite; }
namespace UnityEngine::UI { class Image; }

#define BKJACAKABFI_GDCNAIPFKMO_FEPEFNEKFID_OFFSET UNITYSDK_OFFSET(0x18465A80)
#define BKJACAKABFI_GDCNAIPFKMO_FKIJAOLGFMN_OFFSET UNITYSDK_OFFSET(0x18465FC0)
#define BKJACAKABFI_GDCNAIPFKMO_PBMNIOFJMCM_OFFSET UNITYSDK_OFFSET(0x18465B10)
#define BKJACAKABFI_GDCNAIPFKMO__CTOR_OFFSET UNITYSDK_OFFSET(0x18465A70)

inline static constexpr unsigned int BKJACAKABFI_GDCNAIPFKMO_TypeDefinitionIndex = 74536;

class BKJACAKABFI_GDCNAIPFKMO : public ::System::Object
{
public:
	::Foundation::AssetPath PNMFOKAHPHG; // 0x10
	::BKJACAKABFI* FNBOEMNMCMG; // 0x20
	::UnityEngine::UI::Image* JBLAPHMPMBK; // 0x28
	::System::Action_2<::UnityEngine::Sprite*, ::Foundation::AssetRequestHandle>* IFOCJCCCNKE; // 0x30
	::System::Action* MLNEBKJCLMP; // 0x38
	::System::Action_1<::System::Boolean>* KNAKCOEOIAH; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BKJACAKABFI_GDCNAIPFKMO__CTOR_OFFSET))(this);
	}

	::System::Void FEPEFNEKFID(::UnityEngine::Object* LFBNOKMPBLP, ::Foundation::AssetRequestHandle GLOKBHBFPLB)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Object*, ::Foundation::AssetRequestHandle))((::PBYTE)hIl2Cpp + BKJACAKABFI_GDCNAIPFKMO_FEPEFNEKFID_OFFSET))(this, LFBNOKMPBLP, GLOKBHBFPLB);
	}

	::System::Void PBMNIOFJMCM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BKJACAKABFI_GDCNAIPFKMO_PBMNIOFJMCM_OFFSET))(this);
	}

	::System::Void FKIJAOLGFMN(::UnityEngine::Sprite* EFFOHAHDIFI, ::Foundation::AssetRequestHandle GLOKBHBFPLB)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Sprite*, ::Foundation::AssetRequestHandle))((::PBYTE)hIl2Cpp + BKJACAKABFI_GDCNAIPFKMO_FKIJAOLGFMN_OFFSET))(this, EFFOHAHDIFI, GLOKBHBFPLB);
	}
};
