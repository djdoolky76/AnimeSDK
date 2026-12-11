#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace GameModules::MiTai { class CameraPoint; }
namespace System { class String; }

#define GAMEMODULES_MITAI_MITAICAMERASEQUENCECTRL___C__DISPLAYCLASS15_0__CTOR_OFFSET UNITYSDK_OFFSET(0xA2B48A0)
#define GAMEMODULES_MITAI_MITAICAMERASEQUENCECTRL___C__DISPLAYCLASS15_0__FINDCAMERAPOINTBYNAME_B__0_OFFSET UNITYSDK_OFFSET(0xA2B48B0)

namespace GameModules::MiTai
{
	inline static constexpr unsigned int MiTaiCameraSequenceCtrl___c__DisplayClass15_0_TypeDefinitionIndex = 24447;

	class MiTaiCameraSequenceCtrl___c__DisplayClass15_0 : public ::System::Object
	{
	public:
		::System::String* pointName; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GAMEMODULES_MITAI_MITAICAMERASEQUENCECTRL___C__DISPLAYCLASS15_0__CTOR_OFFSET))(this);
		}

		::System::Boolean _FindCameraPointByName_b__0(::GameModules::MiTai::CameraPoint* F9EF1CDB5AE4F0DF)
		{
			return ((::System::Boolean(*)(::PVOID, ::GameModules::MiTai::CameraPoint*))((::PBYTE)hIl2Cpp + GAMEMODULES_MITAI_MITAICAMERASEQUENCECTRL___C__DISPLAYCLASS15_0__FINDCAMERAPOINTBYNAME_B__0_OFFSET))(this, F9EF1CDB5AE4F0DF);
		}
	};
}
