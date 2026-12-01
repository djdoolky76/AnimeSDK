#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define KKCHPCLGEDD_PKLMEFDJNIE_EPIEJLHHOFK_OFFSET UNITYSDK_OFFSET(0x14AE94B0)
#define KKCHPCLGEDD_PKLMEFDJNIE__CTOR_OFFSET UNITYSDK_OFFSET(0x14AE94A0)

inline static constexpr unsigned int KKCHPCLGEDD_PKLMEFDJNIE_TypeDefinitionIndex = 64656;

class KKCHPCLGEDD_PKLMEFDJNIE : public ::System::Object
{
public:
	::System::Action_1<::System::String*>* FBOBPCBMJCP; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KKCHPCLGEDD_PKLMEFDJNIE__CTOR_OFFSET))(this);
	}

	::System::Void EPIEJLHHOFK(::System::String* HBBNMJNKNJM)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + KKCHPCLGEDD_PKLMEFDJNIE_EPIEJLHHOFK_OFFSET))(this, HBBNMJNKNJM);
	}
};
