#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace UnityEngine { class Animation; }

#define NGHEILFBPCH_JLCGPLGAGKB_EGDDEBMCFNE_EDILHFEDOLH_OFFSET UNITYSDK_OFFSET(0x132B86A0)
#define NGHEILFBPCH_JLCGPLGAGKB_EGDDEBMCFNE__CTOR_OFFSET UNITYSDK_OFFSET(0x132B8690)

inline static constexpr unsigned int NGHEILFBPCH_JLCGPLGAGKB_EGDDEBMCFNE_TypeDefinitionIndex = 47739;

class NGHEILFBPCH_JLCGPLGAGKB_EGDDEBMCFNE : public ::System::Object
{
public:
	::System::String* FMGEGEKBNFI; // 0x10
	::UnityEngine::Animation* DJIKCNHOJJC; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NGHEILFBPCH_JLCGPLGAGKB_EGDDEBMCFNE__CTOR_OFFSET))(this);
	}

	::System::Void EDILHFEDOLH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NGHEILFBPCH_JLCGPLGAGKB_EGDDEBMCFNE_EDILHFEDOLH_OFFSET))(this);
	}
};
