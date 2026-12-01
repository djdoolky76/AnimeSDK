#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Foundation/AssetRequestHandle.h"

class IGBJJHJNBKE_DHNFFKPEKJN;
namespace System { class String; }
namespace UnityEngine { class Object; }

#define IGBJJHJNBKE_DHNFFKPEKJN_OHKNGBFIEID_NHLDNLPFIDI_OFFSET UNITYSDK_OFFSET(0x18DF0EC0)
#define IGBJJHJNBKE_DHNFFKPEKJN_OHKNGBFIEID__CTOR_OFFSET UNITYSDK_OFFSET(0x18DF0EB0)

inline static constexpr unsigned int IGBJJHJNBKE_DHNFFKPEKJN_OHKNGBFIEID_TypeDefinitionIndex = 96029;

class IGBJJHJNBKE_DHNFFKPEKJN_OHKNGBFIEID : public ::System::Object
{
public:
	::IGBJJHJNBKE_DHNFFKPEKJN* FNBOEMNMCMG; // 0x10
	::System::String* PNMFOKAHPHG; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IGBJJHJNBKE_DHNFFKPEKJN_OHKNGBFIEID__CTOR_OFFSET))(this);
	}

	::System::Void NHLDNLPFIDI(::UnityEngine::Object* LFBNOKMPBLP, ::Foundation::AssetRequestHandle GLOKBHBFPLB)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Object*, ::Foundation::AssetRequestHandle))((::PBYTE)hIl2Cpp + IGBJJHJNBKE_DHNFFKPEKJN_OHKNGBFIEID_NHLDNLPFIDI_OFFSET))(this, LFBNOKMPBLP, GLOKBHBFPLB);
	}
};
