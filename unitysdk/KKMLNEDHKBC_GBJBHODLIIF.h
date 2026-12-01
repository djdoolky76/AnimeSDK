#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { template <typename T1, typename T2> class Tuple_2; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define KKMLNEDHKBC_GBJBHODLIIF__CTOR_OFFSET UNITYSDK_OFFSET(0x15866100)

inline static constexpr unsigned int KKMLNEDHKBC_GBJBHODLIIF_TypeDefinitionIndex = 50640;

class KKMLNEDHKBC_GBJBHODLIIF : public ::System::Object
{
public:
	::System::String* FBNFMAKGABO; // 0x10
	::UnityEngine::UI::Extension::UILocalizationText* NDLABOPOMGF; // 0x18
	::System::Int32 DJOENKFKDJG; // 0x20
	::System::Int32 OMAPIECLBNJ; // 0x24
	::System::Int32 KKJJFDNKIHL; // 0x28
	::System::Int32 HMJFHOGLKMC; // 0x2C

	::System::Void _ctor(::System::Int32 AHEDHBGOHIG, ::System::Tuple_2<::System::Int32, ::System::String*>* MNLIFEFBJHM)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Tuple_2<::System::Int32, ::System::String*>*))((::PBYTE)hIl2Cpp + KKMLNEDHKBC_GBJBHODLIIF__CTOR_OFFSET))(this, AHEDHBGOHIG, MNLIFEFBJHM);
	}
};
