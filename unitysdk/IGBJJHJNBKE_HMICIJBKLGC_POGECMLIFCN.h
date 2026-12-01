#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Foundation/AssetRequestHandle.h"

class IGBJJHJNBKE_HMICIJBKLGC;
namespace System { class String; }
namespace UnityEngine { class Object; }

#define IGBJJHJNBKE_HMICIJBKLGC_POGECMLIFCN_NHLDNLPFIDI_OFFSET UNITYSDK_OFFSET(0x18DF2AA0)
#define IGBJJHJNBKE_HMICIJBKLGC_POGECMLIFCN__CTOR_OFFSET UNITYSDK_OFFSET(0x18DF2A90)

inline static constexpr unsigned int IGBJJHJNBKE_HMICIJBKLGC_POGECMLIFCN_TypeDefinitionIndex = 96033;

class IGBJJHJNBKE_HMICIJBKLGC_POGECMLIFCN : public ::System::Object
{
public:
	::System::String* PNMFOKAHPHG; // 0x10
	::IGBJJHJNBKE_HMICIJBKLGC* FNBOEMNMCMG; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IGBJJHJNBKE_HMICIJBKLGC_POGECMLIFCN__CTOR_OFFSET))(this);
	}

	::System::Void NHLDNLPFIDI(::UnityEngine::Object* LFBNOKMPBLP, ::Foundation::AssetRequestHandle GLOKBHBFPLB)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Object*, ::Foundation::AssetRequestHandle))((::PBYTE)hIl2Cpp + IGBJJHJNBKE_HMICIJBKLGC_POGECMLIFCN_NHLDNLPFIDI_OFFSET))(this, LFBNOKMPBLP, GLOKBHBFPLB);
	}
};
