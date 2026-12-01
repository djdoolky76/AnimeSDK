#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }
namespace System { class String; }
namespace UnityEngine::UI::Extension { class UIDynamicNumberLabel; }

#define NGHEILFBPCH_PBEEAOKODPH_MNDDBPHILKF_OFFSET UNITYSDK_OFFSET(0x132B8B20)
#define NGHEILFBPCH_PBEEAOKODPH__CTOR_OFFSET UNITYSDK_OFFSET(0x132B8B10)

inline static constexpr unsigned int NGHEILFBPCH_PBEEAOKODPH_TypeDefinitionIndex = 47778;

class NGHEILFBPCH_PBEEAOKODPH : public ::System::Object
{
public:
	::System::Action* AHNPJOCMLEI; // 0x10
	::UnityEngine::UI::Extension::UIDynamicNumberLabel* GAOKKAEKNOE; // 0x18
	::System::String* CKBLNLEEMEH; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NGHEILFBPCH_PBEEAOKODPH__CTOR_OFFSET))(this);
	}

	::System::Void MNDDBPHILKF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NGHEILFBPCH_PBEEAOKODPH_MNDDBPHILKF_OFFSET))(this);
	}
};
