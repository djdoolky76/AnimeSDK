#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/ValueTuple_2.h"

class KKCHPCLGEDD;
namespace System { class Action; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define KKCHPCLGEDD_GIPCIEDEGNP_LJOBPNPLNPJ_OFFSET UNITYSDK_OFFSET(0x15944490)
#define KKCHPCLGEDD_GIPCIEDEGNP__CTOR_OFFSET UNITYSDK_OFFSET(0x15944480)

inline static constexpr unsigned int KKCHPCLGEDD_GIPCIEDEGNP_TypeDefinitionIndex = 64660;

class KKCHPCLGEDD_GIPCIEDEGNP : public ::System::Object
{
public:
	::KKCHPCLGEDD* FNBOEMNMCMG; // 0x10
	::System::Action* GDNNCNNHOIB; // 0x18
	::System::Action_1<::System::ValueTuple_2<::System::Int32, ::System::String*>>* NDHIOAMFAFK; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KKCHPCLGEDD_GIPCIEDEGNP__CTOR_OFFSET))(this);
	}

	::System::Void LJOBPNPLNPJ(::System::String* GNHKBLFIFEA)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + KKCHPCLGEDD_GIPCIEDEGNP_LJOBPNPLNPJ_OFFSET))(this, GNHKBLFIFEA);
	}
};
