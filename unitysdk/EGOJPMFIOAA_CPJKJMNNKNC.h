#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class EGOJPMFIOAA;
namespace MoleMole { class IVideoPlayer; }
namespace System { class Action; }
namespace System { template <typename T> class Action_1; }

#define EGOJPMFIOAA_CPJKJMNNKNC_KDOAFAFDFIF_OFFSET UNITYSDK_OFFSET(0x156AC090)
#define EGOJPMFIOAA_CPJKJMNNKNC_NANPIPOJLPI_OFFSET UNITYSDK_OFFSET(0x156AC020)
#define EGOJPMFIOAA_CPJKJMNNKNC__CTOR_OFFSET UNITYSDK_OFFSET(0x156AC010)

inline static constexpr unsigned int EGOJPMFIOAA_CPJKJMNNKNC_TypeDefinitionIndex = 82730;

class EGOJPMFIOAA_CPJKJMNNKNC : public ::System::Object
{
public:
	::EGOJPMFIOAA* FNBOEMNMCMG; // 0x10
	::System::Action* NILNJIOIHOA; // 0x18
	::System::Action_1<::MoleMole::IVideoPlayer*>* GDOAFFGNDBI; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EGOJPMFIOAA_CPJKJMNNKNC__CTOR_OFFSET))(this);
	}

	::System::Void NANPIPOJLPI(::MoleMole::IVideoPlayer* ONFHHJELJBN)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::IVideoPlayer*))((::PBYTE)hIl2Cpp + EGOJPMFIOAA_CPJKJMNNKNC_NANPIPOJLPI_OFFSET))(this, ONFHHJELJBN);
	}

	::System::Void KDOAFAFDFIF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EGOJPMFIOAA_CPJKJMNNKNC_KDOAFAFDFIF_OFFSET))(this);
	}
};
