#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

class MHYDepthOfField;

#define MIHOYO_HYG_HYGCAMERA_HYGCAMERADOFSETTING_COPY_OFFSET UNITYSDK_OFFSET(0xA90ACE0)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERADOFSETTING_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA90AB90)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERADOFSETTING_LERP_OFFSET UNITYSDK_OFFSET(0xA90A8D0)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERADOFSETTING_SETPARAMETERS_OFFSET UNITYSDK_OFFSET(0xA90AE40)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERADOFSETTING__CTOR_OFFSET UNITYSDK_OFFSET(0xA90AE10)

namespace miHoYo::HYG::HYGCamera
{
	inline static constexpr unsigned int HYGCameraDOFSetting_TypeDefinitionIndex = 3580;

	class HYGCameraDOFSetting : public ::System::Object
	{
	public:
		::UnityEngine::Vector2 blurCenter; // 0x10
		::UnityEngine::Vector2 blurScale; // 0x18
		::System::Single backgroundAmount; // 0x20
		::System::Single FStop; // 0x24
		::System::Boolean dynamicFocal; // 0x28
		::System::Byte _padding0[0x3];
		::System::Single foregroundAmount; // 0x2C
		::System::Single focusDistance; // 0x30
		::System::Single blurIntensity; // 0x34
		::System::Single blurSmoothness; // 0x38
		::System::Single focusRangeForward; // 0x3C
		::System::Single focalOffset; // 0x40
		::System::Single focusRangeBackward; // 0x44

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERADOFSETTING__CTOR_OFFSET))(this);
		}

		::System::Void Lerp(::miHoYo::HYG::HYGCamera::HYGCameraDOFSetting* EA6238AAC4F8CF39, ::miHoYo::HYG::HYGCamera::HYGCameraDOFSetting* BB0B163DB8E7A92B, ::System::Single AED23E7E83A903A7)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::HYGCamera::HYGCameraDOFSetting*, ::miHoYo::HYG::HYGCamera::HYGCameraDOFSetting*, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERADOFSETTING_LERP_OFFSET))(this, EA6238AAC4F8CF39, BB0B163DB8E7A92B, AED23E7E83A903A7);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERADOFSETTING_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void Copy(::miHoYo::HYG::HYGCamera::HYGCameraDOFSetting* FBB57872A8B7C604)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::HYGCamera::HYGCameraDOFSetting*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERADOFSETTING_COPY_OFFSET))(this, FBB57872A8B7C604);
		}

		::System::Void SetParameters(::MHYDepthOfField* B37F2CFEDFCCA5DC, ::System::Single BE5B96BCBEAA7156, ::System::Boolean B2287A52A222497C)
		{
			return ((::System::Void(*)(::PVOID, ::MHYDepthOfField*, ::System::Single, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERADOFSETTING_SETPARAMETERS_OFFSET))(this, B37F2CFEDFCCA5DC, BE5B96BCBEAA7156, B2287A52A222497C);
		}
	};
}
