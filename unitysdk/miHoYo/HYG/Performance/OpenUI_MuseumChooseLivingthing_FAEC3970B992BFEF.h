#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Proto { class GalleryRiddleGetInfoRsp; }
namespace System { class Action; }
namespace System { template <typename T> class Action_1; }
namespace miHoYo::HYG::Performance { class OpenUI_MuseumChooseLivingthing; }

#define MIHOYO_HYG_PERFORMANCE_OPENUI_MUSEUMCHOOSELIVINGTHING_FAEC3970B992BFEF_A640568AFA558CC1_OFFSET UNITYSDK_OFFSET(0x9C4F600)
#define MIHOYO_HYG_PERFORMANCE_OPENUI_MUSEUMCHOOSELIVINGTHING_FAEC3970B992BFEF_ABBFE588A89A454F_OFFSET UNITYSDK_OFFSET(0x9C4F380)
#define MIHOYO_HYG_PERFORMANCE_OPENUI_MUSEUMCHOOSELIVINGTHING_FAEC3970B992BFEF__CTOR_OFFSET UNITYSDK_OFFSET(0x9C4F370)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int OpenUI_MuseumChooseLivingthing_FAEC3970B992BFEF_TypeDefinitionIndex = 22584;

	class OpenUI_MuseumChooseLivingthing_FAEC3970B992BFEF : public ::System::Object
	{
	public:
		::System::Action_1<::System::Int32>* B3D271288425E9AB; // 0x10
		::System::Action* FAFC3BDBE8F7FC79; // 0x18
		::miHoYo::HYG::Performance::OpenUI_MuseumChooseLivingthing* BC616BB28EA26010; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_OPENUI_MUSEUMCHOOSELIVINGTHING_FAEC3970B992BFEF__CTOR_OFFSET))(this);
		}

		::System::Void ABBFE588A89A454F(::Proto::GalleryRiddleGetInfoRsp* B211F7802949BF11)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::GalleryRiddleGetInfoRsp*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_OPENUI_MUSEUMCHOOSELIVINGTHING_FAEC3970B992BFEF_ABBFE588A89A454F_OFFSET))(this, B211F7802949BF11);
		}

		::System::Void A640568AFA558CC1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_OPENUI_MUSEUMCHOOSELIVINGTHING_FAEC3970B992BFEF_A640568AFA558CC1_OFFSET))(this);
		}
	};
}
