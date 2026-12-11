#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class SkinnedMeshRenderer; }
namespace miHoYo::HYG { class AddCtrl; }

#define MIHOYO_HYG_FACERIGV2_A1AF9F965BBED593__CTOR_OFFSET UNITYSDK_OFFSET(0xB19DAC0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int FaceRigV2_A1AF9F965BBED593_TypeDefinitionIndex = 6574;

	class FaceRigV2_A1AF9F965BBED593 : public ::System::Object
	{
	public:
		::System::Collections::Generic::List_1<::System::Object*>* B7242121A7446A8B; // 0x10
		::System::Collections::Generic::List_1<::miHoYo::HYG::AddCtrl*>* AB0BB32BCD577C08; // 0x18
		::UnityEngine::SkinnedMeshRenderer* B139C40FA156547E; // 0x20
		::System::Int32 E93D94D60517F092; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FACERIGV2_A1AF9F965BBED593__CTOR_OFFSET))(this);
		}
	};
}
