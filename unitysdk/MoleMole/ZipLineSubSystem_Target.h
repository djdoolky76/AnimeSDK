#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NDJMLGEEHAC.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System { class Object; }
namespace System { class String; }
template <typename T> class OFFOKECEPFF_1;

#define MOLEMOLE_ZIPLINESUBSYSTEM_TARGET_ONCREATEPROPERTY_OFFSET UNITYSDK_OFFSET(0x16ABCB20)
#define MOLEMOLE_ZIPLINESUBSYSTEM_TARGET__CTOR_OFFSET UNITYSDK_OFFSET(0x16ABCC90)

namespace MoleMole
{
	inline static constexpr unsigned int ZipLineSubSystem_Target_TypeDefinitionIndex = 59028;

	class ZipLineSubSystem_Target : public ::NDJMLGEEHAC
	{
	public:
		::OFFOKECEPFF_1<::System::Single>* ProgressValue; // 0x88
		::OFFOKECEPFF_1<::System::Boolean>* HasPosition; // 0x90
		::OFFOKECEPFF_1<::UnityEngine::Vector3>* WorldPosition; // 0x98
		::OFFOKECEPFF_1<::System::Single>* Distance; // 0xA0
		::OFFOKECEPFF_1<::System::String*>* TextmapKey; // 0xA8
		::OFFOKECEPFF_1<::UnityEngine::Vector3>* Tangent; // 0xB0
		::OFFOKECEPFF_1<::System::Object*>* HUDHintPointType; // 0xB8

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_ZIPLINESUBSYSTEM_TARGET__CTOR_OFFSET))(this);
		}

		::System::Void OnCreateProperty()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_ZIPLINESUBSYSTEM_TARGET_ONCREATEPROPERTY_OFFSET))(this);
		}
	};
}
