#pragma once
#include "unitysdk/unitysdk.h"

namespace ConfigModuleLib::Runtime { template <typename T> class LoadOp_1; }
namespace MoleMole::Config { class ConfigCameraStory; }
namespace MoleMole::Config { class ConfigCameraStoryDatas; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define FBCFGIKMCJB_ANMIHPPBDJK_OFFSET UNITYSDK_OFFSET(0x1ACA8A60)
#define FBCFGIKMCJB_CREATEOP_OFFSET UNITYSDK_OFFSET(0x1ACA8620)
#define FBCFGIKMCJB_DNPBGGMMOHC_OFFSET UNITYSDK_OFFSET(0x1ACA8780)
#define FBCFGIKMCJB__CTOR_OFFSET UNITYSDK_OFFSET(0x1ACA8530)

inline static constexpr unsigned int FBCFGIKMCJB_TypeDefinitionIndex = 81062;

class FBCFGIKMCJB
{
public:
	::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigCameraStory*>* LBJNCDCEOCP; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FBCFGIKMCJB__CTOR_OFFSET))(this);
	}

	::ConfigModuleLib::Runtime::LoadOp_1<::MoleMole::Config::ConfigCameraStoryDatas*>* CreateOp()
	{
		return ((::ConfigModuleLib::Runtime::LoadOp_1<::MoleMole::Config::ConfigCameraStoryDatas*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + FBCFGIKMCJB_CREATEOP_OFFSET))(this);
	}

	::System::Void DNPBGGMMOHC(::MoleMole::Config::ConfigCameraStoryDatas* GDNBLFBCMBI)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigCameraStoryDatas*))((::PBYTE)hIl2Cpp + FBCFGIKMCJB_DNPBGGMMOHC_OFFSET))(this, GDNBLFBCMBI);
	}

	::MoleMole::Config::ConfigCameraStory* ANMIHPPBDJK(::System::String* GEDEKPELOLI)
	{
		return ((::MoleMole::Config::ConfigCameraStory*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + FBCFGIKMCJB_ANMIHPPBDJK_OFFSET))(this, GEDEKPELOLI);
	}
};
