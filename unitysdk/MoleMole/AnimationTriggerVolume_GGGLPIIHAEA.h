#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class GameObject; }

#define MOLEMOLE_ANIMATIONTRIGGERVOLUME_GGGLPIIHAEA__CTOR_OFFSET UNITYSDK_OFFSET(0x15ED8700)

namespace MoleMole
{
	inline static constexpr unsigned int AnimationTriggerVolume_GGGLPIIHAEA_TypeDefinitionIndex = 76300;

	class AnimationTriggerVolume_GGGLPIIHAEA : public ::System::Object
	{
	public:
		::System::Collections::Generic::List_1<::System::Int32>* EMIJKNDMPEM; // 0x10
		::UnityEngine::GameObject* KDGLIEKCDJB; // 0x18
		::System::Single KPBPELPFLHC; // 0x20
		::System::Single NBEGCDAHBFN; // 0x24
		::System::Boolean AKGNJHMPOBH; // 0x28
		::System::Byte _padding0[0x3];
		::System::Int32 OCBGAJPGACO; // 0x2C
		::System::Single KGHMJLOABOL; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_ANIMATIONTRIGGERVOLUME_GGGLPIIHAEA__CTOR_OFFSET))(this);
		}
	};
}
