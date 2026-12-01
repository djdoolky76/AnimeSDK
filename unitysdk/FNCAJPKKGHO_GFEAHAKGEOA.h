#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class FNCAJPKKGHO;
namespace MoleMole { class IVideoPlayer; }
namespace System { template <typename T> class Action_1; }

#define FNCAJPKKGHO_GFEAHAKGEOA_OJHFDBLOGAF_OFFSET UNITYSDK_OFFSET(0x1387F640)
#define FNCAJPKKGHO_GFEAHAKGEOA__CTOR_OFFSET UNITYSDK_OFFSET(0x1387F630)

inline static constexpr unsigned int FNCAJPKKGHO_GFEAHAKGEOA_TypeDefinitionIndex = 58033;

class FNCAJPKKGHO_GFEAHAKGEOA : public ::System::Object
{
public:
	::FNCAJPKKGHO* FNBOEMNMCMG; // 0x10
	::System::Action_1<::MoleMole::IVideoPlayer*>* BBGKAEHLPID; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FNCAJPKKGHO_GFEAHAKGEOA__CTOR_OFFSET))(this);
	}

	::System::Void OJHFDBLOGAF(::MoleMole::IVideoPlayer* LGIIGKBOHCO)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::IVideoPlayer*))((::PBYTE)hIl2Cpp + FNCAJPKKGHO_GFEAHAKGEOA_OJHFDBLOGAF_OFFSET))(this, LGIIGKBOHCO);
	}
};
