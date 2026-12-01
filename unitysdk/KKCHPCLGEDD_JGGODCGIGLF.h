#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KMNENKAAMJE.h"
#include "unitysdk/NIBMMCJCOKC.h"
#include "unitysdk/System/Object.h"

class KKCHPCLGEDD;
namespace System { class Action; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define KKCHPCLGEDD_JGGODCGIGLF_EGIILDOFKHI_OFFSET UNITYSDK_OFFSET(0x15944570)
#define KKCHPCLGEDD_JGGODCGIGLF__CTOR_OFFSET UNITYSDK_OFFSET(0x15944560)

inline static constexpr unsigned int KKCHPCLGEDD_JGGODCGIGLF_TypeDefinitionIndex = 64665;

class KKCHPCLGEDD_JGGODCGIGLF : public ::System::Object
{
public:
	::KKCHPCLGEDD* FNBOEMNMCMG; // 0x10
	::KMNENKAAMJE EKMBJODHEPG; // 0x18
	::System::Action* GDNNCNNHOIB; // 0x68
	::System::Action_1<::NIBMMCJCOKC>* NDHIOAMFAFK; // 0x70

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KKCHPCLGEDD_JGGODCGIGLF__CTOR_OFFSET))(this);
	}

	::System::Void EGIILDOFKHI(::System::String* GNHKBLFIFEA)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + KKCHPCLGEDD_JGGODCGIGLF_EGIILDOFKHI_OFFSET))(this, GNHKBLFIFEA);
	}
};
