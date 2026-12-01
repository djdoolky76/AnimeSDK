#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }
namespace System { class String; }
namespace UnityEngine { class Animation; }

#define NGHEILFBPCH_IKKLLKAHPMO_DBADGIGJJOE_OFFSET UNITYSDK_OFFSET(0x10D7AB20)
#define NGHEILFBPCH_IKKLLKAHPMO__CTOR_OFFSET UNITYSDK_OFFSET(0x10D7AB10)

inline static constexpr unsigned int NGHEILFBPCH_IKKLLKAHPMO_TypeDefinitionIndex = 47727;

class NGHEILFBPCH_IKKLLKAHPMO : public ::System::Object
{
public:
	::System::String* OELLHCEPMDO; // 0x10
	::UnityEngine::Animation* ILMBBAJJKMH; // 0x18
	::System::Action* KCMFEBHGDBH; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NGHEILFBPCH_IKKLLKAHPMO__CTOR_OFFSET))(this);
	}

	::System::Void DBADGIGJJOE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NGHEILFBPCH_IKKLLKAHPMO_DBADGIGJJOE_OFFSET))(this);
	}
};
