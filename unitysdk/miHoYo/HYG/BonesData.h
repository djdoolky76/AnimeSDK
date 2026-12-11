#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIHOYO_HYG_BONESDATA__CTOR_OFFSET UNITYSDK_OFFSET(0xCF866E0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int BonesData_TypeDefinitionIndex = 16989;

	class BonesData : public ::UnityEngine::MonoBehaviour
	{
	public:
		::System::Collections::Generic::List_1<::System::String*>* boneList; // 0x20
		::System::String* rootBone; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BONESDATA__CTOR_OFFSET))(this);
		}
	};
}
