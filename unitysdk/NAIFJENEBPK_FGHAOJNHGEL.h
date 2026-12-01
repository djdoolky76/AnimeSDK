#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/WrapMode.h"
#include "unitysdk/System/Collections/Generic/KeyValuePair_2.h"

namespace System { class String; }
namespace UnityEngine { class AnimationState; }

#define NAIFJENEBPK_FGHAOJNHGEL_JKFNKJCAEBI_OFFSET UNITYSDK_OFFSET(0x12B88F60)
#define NAIFJENEBPK_FGHAOJNHGEL__CTOR_OFFSET UNITYSDK_OFFSET(0x12B88F50)

inline static constexpr unsigned int NAIFJENEBPK_FGHAOJNHGEL_TypeDefinitionIndex = 60676;

class NAIFJENEBPK_FGHAOJNHGEL : public ::System::Object
{
public:
	::System::String* JHMIGOHIEBO; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAIFJENEBPK_FGHAOJNHGEL__CTOR_OFFSET))(this);
	}

	::System::Boolean JKFNKJCAEBI(::System::Collections::Generic::KeyValuePair_2<::UnityEngine::AnimationState*, ::UnityEngine::WrapMode> NLIGAOIEMNM)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Collections::Generic::KeyValuePair_2<::UnityEngine::AnimationState*, ::UnityEngine::WrapMode>))((::PBYTE)hIl2Cpp + NAIFJENEBPK_FGHAOJNHGEL_JKFNKJCAEBI_OFFSET))(this, NLIGAOIEMNM);
	}
};
