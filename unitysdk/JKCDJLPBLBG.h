#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Config/CameraDelayMoveMode.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Cameras { class CameraMoveModeData; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define JKCDJLPBLBG_ABNEDMMBDKB_OFFSET UNITYSDK_OFFSET(0x17883790)
#define JKCDJLPBLBG_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x178836B0)
#define JKCDJLPBLBG__CTOR_OFFSET UNITYSDK_OFFSET(0x17883600)

inline static constexpr unsigned int JKCDJLPBLBG_TypeDefinitionIndex = 50241;

class JKCDJLPBLBG : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::System::Int32>* DGDHPLEIBMP; // 0x10
	::System::Collections::Generic::List_1<::MoleMole::Cameras::CameraMoveModeData*>* DGIHHOJCBLD; // 0x18
	::MoleMole::Config::CameraDelayMoveMode MDELGADOHLI; // 0x20
	::System::Boolean LGEFPMLEBDE; // 0x24
	::System::Boolean PJLNANKHHKL; // 0x25
	::System::Byte _padding0[0x2];
	::System::Int32 IBELOEOFHLO; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JKCDJLPBLBG__CTOR_OFFSET))(this);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JKCDJLPBLBG_MJPNJNDNLIE_OFFSET))(this);
	}

	::System::Void ABNEDMMBDKB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JKCDJLPBLBG_ABNEDMMBDKB_OFFSET))(this);
	}
};
