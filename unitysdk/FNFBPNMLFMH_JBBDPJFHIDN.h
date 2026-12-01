#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class UIBubbleTips; }
namespace System { class EventArgs; }

#define FNFBPNMLFMH_JBBDPJFHIDN_FOPNGPFFNAE_OFFSET UNITYSDK_OFFSET(0x18EBF520)
#define FNFBPNMLFMH_JBBDPJFHIDN__CTOR_OFFSET UNITYSDK_OFFSET(0x18EBF510)

inline static constexpr unsigned int FNFBPNMLFMH_JBBDPJFHIDN_TypeDefinitionIndex = 48007;

class FNFBPNMLFMH_JBBDPJFHIDN : public ::System::Object
{
public:
	::MoleMole::UIBubbleTips* CNOKJIAEGBP; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FNFBPNMLFMH_JBBDPJFHIDN__CTOR_OFFSET))(this);
	}

	::System::Void FOPNGPFFNAE(::System::EventArgs* JKPKOLGAMFD)
	{
		return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + FNFBPNMLFMH_JBBDPJFHIDN_FOPNGPFFNAE_OFFSET))(this, JKPKOLGAMFD);
	}
};
