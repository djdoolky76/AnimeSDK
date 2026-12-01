#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/DKKBFPKCFJN.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MOLEMOLE_CAMERAS_ENTITYCAMERAVIEWCONFIGBYANISOTROPICSTRETCH_AOMOFJPKLFK_OFFSET UNITYSDK_OFFSET(0x1363C5E0)
#define MOLEMOLE_CAMERAS_ENTITYCAMERAVIEWCONFIGBYANISOTROPICSTRETCH__CTOR_OFFSET UNITYSDK_OFFSET(0x1363C4F0)

namespace MoleMole::Cameras
{
	inline static constexpr unsigned int EntityCameraViewConfigByAnisotropicStretch_TypeDefinitionIndex = 82972;

	class EntityCameraViewConfigByAnisotropicStretch : public ::System::Object
	{
	public:
		::System::String* mainPointHorizontal; // 0x10
		::System::Collections::Generic::List_1<::System::String*>* attachPointsHorizontal; // 0x18
		::System::Single stretchRatioHorizontal; // 0x20
		::System::Byte _padding0[0x4];
		::System::String* mainPointVertical; // 0x28
		::System::Collections::Generic::List_1<::System::String*>* attachPointsVertical; // 0x30
		::System::Single stretchRatioVertical; // 0x38
		::UnityEngine::Vector3 offset; // 0x3C
		::System::Single fallbackVerticalRatio; // 0x48
		::System::Single heightExtension; // 0x4C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CAMERAS_ENTITYCAMERAVIEWCONFIGBYANISOTROPICSTRETCH__CTOR_OFFSET))(this);
		}

		::System::Void AOMOFJPKLFK(::System::UInt32 HJCGMCBJIIM, ::DKKBFPKCFJN& LJGNDFNFGLK)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::DKKBFPKCFJN&))((::PBYTE)hIl2Cpp + MOLEMOLE_CAMERAS_ENTITYCAMERAVIEWCONFIGBYANISOTROPICSTRETCH_AOMOFJPKLFK_OFFSET))(this, HJCGMCBJIIM, LJGNDFNFGLK);
		}
	};
}
