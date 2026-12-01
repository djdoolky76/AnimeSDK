#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/ValueTuple_2.h"

class KKCHPCLGEDD;
namespace System { class Action; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define KKCHPCLGEDD_BGPLMHFJJLH_PACDJLPIHHC_OFFSET UNITYSDK_OFFSET(0x15944380)
#define KKCHPCLGEDD_BGPLMHFJJLH__CTOR_OFFSET UNITYSDK_OFFSET(0x15944370)

inline static constexpr unsigned int KKCHPCLGEDD_BGPLMHFJJLH_TypeDefinitionIndex = 64679;

class KKCHPCLGEDD_BGPLMHFJJLH : public ::System::Object
{
public:
	::KKCHPCLGEDD* FNBOEMNMCMG; // 0x10
	::System::Action* GDNNCNNHOIB; // 0x18
	::System::Action_1<::System::ValueTuple_2<::System::Int32, ::System::String*>>* NDHIOAMFAFK; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KKCHPCLGEDD_BGPLMHFJJLH__CTOR_OFFSET))(this);
	}

	::System::Void PACDJLPIHHC(::System::String* GNHKBLFIFEA)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + KKCHPCLGEDD_BGPLMHFJJLH_PACDJLPIHHC_OFFSET))(this, GNHKBLFIFEA);
	}
};
