#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Touch.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace UnityEngine::InputSystem::Controls { class ButtonControl; }

#define LAFOPCFPDLG_CMKNMPPOGBB_OFFSET UNITYSDK_OFFSET(0x15969BB0)
#define LAFOPCFPDLG_DCOCLICEPAJ_OFFSET UNITYSDK_OFFSET(0x15969E10)
#define LAFOPCFPDLG_FLDBABEIAHF_OFFSET UNITYSDK_OFFSET(0x15969B60)
#define LAFOPCFPDLG_HADEGOIMDFO_OFFSET UNITYSDK_OFFSET(0x15969C80)
#define LAFOPCFPDLG_IHOOMLPBBAG_OFFSET UNITYSDK_OFFSET(0x15969CD0)
#define LAFOPCFPDLG_MPLNJAOMCFH_OFFSET UNITYSDK_OFFSET(0x15969BF0)
#define LAFOPCFPDLG_OGMLGPBFJHG_OFFSET UNITYSDK_OFFSET(0x15969DC0)

inline static constexpr unsigned int LAFOPCFPDLG_TypeDefinitionIndex = 49808;

class LAFOPCFPDLG : public ::System::Object
{
public:
	static ::System::Boolean FLDBABEIAHF(::System::Int32 CMPDMNLHHNA)
	{
		return ((::System::Boolean(*)(::System::Int32))((::PBYTE)hIl2Cpp + LAFOPCFPDLG_FLDBABEIAHF_OFFSET))(CMPDMNLHHNA);
	}

	static ::UnityEngine::Vector3 CMKNMPPOGBB()
	{
		return ((::UnityEngine::Vector3(*)())((::PBYTE)hIl2Cpp + LAFOPCFPDLG_CMKNMPPOGBB_OFFSET))();
	}

	static ::UnityEngine::InputSystem::Controls::ButtonControl* MPLNJAOMCFH(::System::Int32 BIOCAHKFBAA)
	{
		return ((::UnityEngine::InputSystem::Controls::ButtonControl*(*)(::System::Int32))((::PBYTE)hIl2Cpp + LAFOPCFPDLG_MPLNJAOMCFH_OFFSET))(BIOCAHKFBAA);
	}

	static ::System::Boolean HADEGOIMDFO(::System::Int32 CMPDMNLHHNA)
	{
		return ((::System::Boolean(*)(::System::Int32))((::PBYTE)hIl2Cpp + LAFOPCFPDLG_HADEGOIMDFO_OFFSET))(CMPDMNLHHNA);
	}

	static ::UnityEngine::Touch IHOOMLPBBAG(::System::Int32 BIOCAHKFBAA)
	{
		return ((::UnityEngine::Touch(*)(::System::Int32))((::PBYTE)hIl2Cpp + LAFOPCFPDLG_IHOOMLPBBAG_OFFSET))(BIOCAHKFBAA);
	}

	static ::System::Boolean OGMLGPBFJHG(::System::Int32 CMPDMNLHHNA)
	{
		return ((::System::Boolean(*)(::System::Int32))((::PBYTE)hIl2Cpp + LAFOPCFPDLG_OGMLGPBFJHG_OFFSET))(CMPDMNLHHNA);
	}

	static ::System::Int32 DCOCLICEPAJ()
	{
		return ((::System::Int32(*)())((::PBYTE)hIl2Cpp + LAFOPCFPDLG_DCOCLICEPAJ_OFFSET))();
	}
};
