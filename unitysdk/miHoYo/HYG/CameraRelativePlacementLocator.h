#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AAC218D3345412C9.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/PlacementLocator.h"
#include "unitysdk/miHoYo/HYG/RangeFloat.h"
#include "unitysdk/UnityEngine/Quaternion.h"

namespace System::Collections::Generic { template <typename T> class ICollection_1; }

#define MIHOYO_HYG_CAMERARELATIVEPLACEMENTLOCATOR_B591C51486A07AA5_OFFSET UNITYSDK_OFFSET(0xB9EADC0)
#define MIHOYO_HYG_CAMERARELATIVEPLACEMENTLOCATOR_BEE7CA168DE83B69_OFFSET UNITYSDK_OFFSET(0xB9EA1B0)
#define MIHOYO_HYG_CAMERARELATIVEPLACEMENTLOCATOR__CTOR_OFFSET UNITYSDK_OFFSET(0xB9EA150)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int CameraRelativePlacementLocator_TypeDefinitionIndex = 1114;

	class CameraRelativePlacementLocator : public ::miHoYo::HYG::PlacementLocator
	{
	public:
		static ::UnityEngine::Vector3* StaticGet_AA92394DBA5E925E()
		{
			return (::UnityEngine::Vector3*)Il2CppClass::FromTypeDefinitionIndex(CameraRelativePlacementLocator_TypeDefinitionIndex)->GetStaticField(0x6DD8, 1);
		}
		::miHoYo::HYG::RangeFloat clamp; // 0x28
		::miHoYo::HYG::RangeFloat disRange; // 0x30
		::System::Single cameraYawFactor; // 0x38
		::System::Boolean useUpDir; // 0x3C
		::System::Byte _padding0[0x3];
		::UnityEngine::Vector3 dir; // 0x40
		::System::Single dis; // 0x4C
		::System::Single failDis; // 0x50
		::System::Byte _padding1[0x4];
		::Il2CppArray<::AAC218D3345412C9>* E54E8014D062888D; // 0x58

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CAMERARELATIVEPLACEMENTLOCATOR__CTOR_OFFSET))(this);
		}

		::System::Void BEE7CA168DE83B69(::System::Collections::Generic::ICollection_1<::UnityEngine::Vector3>* ADD262DC701159BC, ::UnityEngine::Vector3& FB36CAA7D174B01F, ::UnityEngine::Vector3& E30BB6BDAEAAA4C4, ::UnityEngine::Vector3 AEC8D42E59162A9C, ::UnityEngine::Vector3 F73FAE8127CAD413, ::UnityEngine::Vector3 EE5C8537E55DE083, ::System::Single F2909AEE49F381F6, ::System::Single E4198411DE7E193B, ::System::Boolean AF6C613368DD3B15)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::ICollection_1<::UnityEngine::Vector3>*, ::UnityEngine::Vector3&, ::UnityEngine::Vector3&, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, ::System::Single, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CAMERARELATIVEPLACEMENTLOCATOR_BEE7CA168DE83B69_OFFSET))(this, ADD262DC701159BC, FB36CAA7D174B01F, E30BB6BDAEAAA4C4, AEC8D42E59162A9C, F73FAE8127CAD413, EE5C8537E55DE083, F2909AEE49F381F6, E4198411DE7E193B, AF6C613368DD3B15);
		}

		::System::Void B591C51486A07AA5(::UnityEngine::Vector3 AEC8D42E59162A9C, ::UnityEngine::Quaternion A13EE29A747F4447, ::System::Collections::Generic::ICollection_1<::UnityEngine::Vector3>* ADD262DC701159BC)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::System::Collections::Generic::ICollection_1<::UnityEngine::Vector3>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CAMERARELATIVEPLACEMENTLOCATOR_B591C51486A07AA5_OFFSET))(this, AEC8D42E59162A9C, A13EE29A747F4447, ADD262DC701159BC);
		}
	};
}
