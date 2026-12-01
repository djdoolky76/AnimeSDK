#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class HHBJGEKJOAM_BJIKMEKMFAN;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class TextAsset; }

#define CBPBFNCPIOK_PNJCOIHBNNE_NDHKDAILFHP_OFFSET UNITYSDK_OFFSET(0x1393A1C0)
#define CBPBFNCPIOK_PNJCOIHBNNE__CTOR_OFFSET UNITYSDK_OFFSET(0x1393A1B0)

inline static constexpr unsigned int CBPBFNCPIOK_PNJCOIHBNNE_TypeDefinitionIndex = 69943;

class CBPBFNCPIOK_PNJCOIHBNNE : public ::System::Object
{
public:
	::HHBJGEKJOAM_BJIKMEKMFAN* JILFPHGIFJN; // 0x10
	::System::Collections::Generic::List_1<::System::String*>* MIMJOPCPEOE; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CBPBFNCPIOK_PNJCOIHBNNE__CTOR_OFFSET))(this);
	}

	::HHBJGEKJOAM_BJIKMEKMFAN* NDHKDAILFHP(::System::Collections::Generic::List_1<::UnityEngine::TextAsset*>* AEPLHKDEGHL)
	{
		return ((::HHBJGEKJOAM_BJIKMEKMFAN*(*)(::PVOID, ::System::Collections::Generic::List_1<::UnityEngine::TextAsset*>*))((::PBYTE)hIl2Cpp + CBPBFNCPIOK_PNJCOIHBNNE_NDHKDAILFHP_OFFSET))(this, AEPLHKDEGHL);
	}
};
