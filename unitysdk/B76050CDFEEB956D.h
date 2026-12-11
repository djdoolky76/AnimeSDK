#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/ConfigDatabase.h"

namespace miHoYo::HYG::Entities { class MDBScenePropsConfig; }

#define B76050CDFEEB956D_EBA7A5A362AC51EE_OFFSET UNITYSDK_OFFSET(0xC621590)
#define B76050CDFEEB956D_F00CF66FC58DE2E8_OFFSET UNITYSDK_OFFSET(0xC6211D0)
#define B76050CDFEEB956D_F819065C1608F23E_OFFSET UNITYSDK_OFFSET(0xC6213D0)
#define B76050CDFEEB956D_FA2D59EEBF9B84D4_OFFSET UNITYSDK_OFFSET(0xC6215D0)
#define B76050CDFEEB956D__CTOR_OFFSET UNITYSDK_OFFSET(0xC6211C0)

inline static constexpr unsigned int B76050CDFEEB956D_TypeDefinitionIndex = 13516;

class B76050CDFEEB956D : public ::miHoYo::HYG::ConfigDatabase
{
public:
	// static const ::System::String* E2426D7FD148AAF1; // 0x0
	::miHoYo::HYG::Entities::MDBScenePropsConfig* FC5DBCD28652AF26; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B76050CDFEEB956D__CTOR_OFFSET))(this);
	}

	::System::Void F00CF66FC58DE2E8()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B76050CDFEEB956D_F00CF66FC58DE2E8_OFFSET))(this);
	}

	static ::miHoYo::HYG::Entities::MDBScenePropsConfig* F819065C1608F23E()
	{
		return ((::miHoYo::HYG::Entities::MDBScenePropsConfig*(*)())((::PBYTE)hIl2Cpp + B76050CDFEEB956D_F819065C1608F23E_OFFSET))();
	}

	::System::Void FA2D59EEBF9B84D4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B76050CDFEEB956D_FA2D59EEBF9B84D4_OFFSET))(this);
	}

	::miHoYo::HYG::Entities::MDBScenePropsConfig* EBA7A5A362AC51EE()
	{
		return ((::miHoYo::HYG::Entities::MDBScenePropsConfig*(*)(::PVOID))((::PBYTE)hIl2Cpp + B76050CDFEEB956D_EBA7A5A362AC51EE_OFFSET))(this);
	}
};
