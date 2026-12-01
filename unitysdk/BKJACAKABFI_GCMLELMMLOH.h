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

#define BKJACAKABFI_GCMLELMMLOH_FEPEFNEKFID_OFFSET UNITYSDK_OFFSET(0x177B1F00)
#define BKJACAKABFI_GCMLELMMLOH_FKIJAOLGFMN_OFFSET UNITYSDK_OFFSET(0x177B1F90)
#define BKJACAKABFI_GCMLELMMLOH_PBMNIOFJMCM_OFFSET UNITYSDK_OFFSET(0x177B2190)
#define BKJACAKABFI_GCMLELMMLOH__CTOR_OFFSET UNITYSDK_OFFSET(0x177B1EF0)

inline static constexpr unsigned int BKJACAKABFI_GCMLELMMLOH_TypeDefinitionIndex = 74540;

class BKJACAKABFI_GCMLELMMLOH : public ::System::Object
{
public:
	::Foundation::AssetPath PNMFOKAHPHG; // 0x10
	::System::Action_2<::UnityEngine::Sprite*, ::Foundation::AssetRequestHandle>* IFOCJCCCNKE; // 0x20
	::System::Action* MLNEBKJCLMP; // 0x28
	::BKJACAKABFI* FNBOEMNMCMG; // 0x30
	::System::Action_1<::Foundation::AssetRequestHandle>* KNAKCOEOIAH; // 0x38
	::UnityEngine::UI::Image* JBLAPHMPMBK; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BKJACAKABFI_GCMLELMMLOH__CTOR_OFFSET))(this);
	}

	::System::Void FEPEFNEKFID(::UnityEngine::Object* LFBNOKMPBLP, ::Foundation::AssetRequestHandle GLOKBHBFPLB)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Object*, ::Foundation::AssetRequestHandle))((::PBYTE)hIl2Cpp + BKJACAKABFI_GCMLELMMLOH_FEPEFNEKFID_OFFSET))(this, LFBNOKMPBLP, GLOKBHBFPLB);
	}

	::System::Void FKIJAOLGFMN(::UnityEngine::Sprite* EFFOHAHDIFI, ::Foundation::AssetRequestHandle GLOKBHBFPLB)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Sprite*, ::Foundation::AssetRequestHandle))((::PBYTE)hIl2Cpp + BKJACAKABFI_GCMLELMMLOH_FKIJAOLGFMN_OFFSET))(this, EFFOHAHDIFI, GLOKBHBFPLB);
	}

	::System::Void PBMNIOFJMCM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BKJACAKABFI_GCMLELMMLOH_PBMNIOFJMCM_OFFSET))(this);
	}
};
