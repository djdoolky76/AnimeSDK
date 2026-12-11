#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/HideFlags.h"

#define VLB_CONSTS_INTERNAL_GET_PROCEDURALOBJECTSHIDEFLAGS_OFFSET UNITYSDK_OFFSET(0x1534B3F0)
#define VLB_CONSTS_INTERNAL__CCTOR_OFFSET UNITYSDK_OFFSET(0x15363190)

namespace VLB
{
	inline static constexpr unsigned int Consts_Internal_TypeDefinitionIndex = 59073;

	class Consts_Internal : public ::System::Object
	{
	public:
		static ::System::Boolean* StaticGet_ProceduralObjectsVisibleInEditor()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(Consts_Internal_TypeDefinitionIndex)->GetStaticField(0xD090, 1);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + VLB_CONSTS_INTERNAL__CCTOR_OFFSET))();
		}

		static ::UnityEngine::HideFlags get_ProceduralObjectsHideFlags()
		{
			return ((::UnityEngine::HideFlags(*)())((::PBYTE)hIl2Cpp + VLB_CONSTS_INTERNAL_GET_PROCEDURALOBJECTSHIDEFLAGS_OFFSET))();
		}
	};
}
