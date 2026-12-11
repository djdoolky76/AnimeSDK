#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector2Int.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace Proto { class ShopItem; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class GameObject; }

#define MIHOYO_HYG_SHOPMODULE_A252EACB40016FCD__CTOR_OFFSET UNITYSDK_OFFSET(0xB4172B0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int ShopModule_A252EACB40016FCD_TypeDefinitionIndex = 786;

	class ShopModule_A252EACB40016FCD : public ::System::Object
	{
	public:
		::Proto::ShopItem* A023A055558E8757; // 0x10
		::UnityEngine::GameObject* AD93DE6AF6F5842A; // 0x18
		::UnityEngine::GameObject* E180318BB0933F79; // 0x20
		::System::Collections::Generic::List_1<::UnityEngine::GameObject*>* E932F9B87B7FAD8B; // 0x28
		::System::UInt64 AE81FDA8CEECD8DC; // 0x30
		::System::UInt32 B9D6E12E670C15C6; // 0x38
		::System::Boolean A8F1558F7F90F4F2; // 0x3C
		::System::Boolean FB3D0D355207AE19; // 0x3D
		::System::Byte _padding0[0x2];
		::System::UInt64 FFD02C3754DD2B09; // 0x40
		::System::UInt64 E6012C89433EE5E0; // 0x48
		::System::UInt32 AD598DF95D2ABA54; // 0x50
		::UnityEngine::Vector3 AEC8D42E59162A9C; // 0x54
		::UnityEngine::Vector3 E18335CD8BAB3166; // 0x60
		::System::Int32 FF000DF5A72F495E; // 0x6C
		::UnityEngine::Vector2Int F0C4195D45FF4AC5; // 0x70

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SHOPMODULE_A252EACB40016FCD__CTOR_OFFSET))(this);
		}
	};
}
