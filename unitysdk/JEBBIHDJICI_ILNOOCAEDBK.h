#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetPath.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class TextAsset; }

#define JEBBIHDJICI_ILNOOCAEDBK_NDHKDAILFHP_OFFSET UNITYSDK_OFFSET(0x14D91CB0)
#define JEBBIHDJICI_ILNOOCAEDBK__CTOR_OFFSET UNITYSDK_OFFSET(0x14D91CA0)

inline static constexpr unsigned int JEBBIHDJICI_ILNOOCAEDBK_TypeDefinitionIndex = 95711;

class JEBBIHDJICI_ILNOOCAEDBK : public ::System::Object
{
public:
	::Foundation::AssetPath HAOBBLFLLJE; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JEBBIHDJICI_ILNOOCAEDBK__CTOR_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::System::String*>* NDHKDAILFHP(::System::Collections::Generic::List_1<::UnityEngine::TextAsset*>* AEPLHKDEGHL)
	{
		return ((::System::Collections::Generic::List_1<::System::String*>*(*)(::PVOID, ::System::Collections::Generic::List_1<::UnityEngine::TextAsset*>*))((::PBYTE)hIl2Cpp + JEBBIHDJICI_ILNOOCAEDBK_NDHKDAILFHP_OFFSET))(this, AEPLHKDEGHL);
	}
};
