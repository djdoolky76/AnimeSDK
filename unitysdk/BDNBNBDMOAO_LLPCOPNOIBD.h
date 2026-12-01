#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class BDNBNBDMOAO;
namespace System { class Action; }

#define BDNBNBDMOAO_LLPCOPNOIBD_JAOMOECICFD_OFFSET UNITYSDK_OFFSET(0x17DCE560)
#define BDNBNBDMOAO_LLPCOPNOIBD__CTOR_OFFSET UNITYSDK_OFFSET(0x17DCE550)

inline static constexpr unsigned int BDNBNBDMOAO_LLPCOPNOIBD_TypeDefinitionIndex = 86173;

class BDNBNBDMOAO_LLPCOPNOIBD : public ::System::Object
{
public:
	::BDNBNBDMOAO* FNBOEMNMCMG; // 0x10
	::System::Action* HFDCCPOBOJC; // 0x18
	::System::Int32 PAGLMGKIELN; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BDNBNBDMOAO_LLPCOPNOIBD__CTOR_OFFSET))(this);
	}

	::System::Void JAOMOECICFD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BDNBNBDMOAO_LLPCOPNOIBD_JAOMOECICFD_OFFSET))(this);
	}
};
