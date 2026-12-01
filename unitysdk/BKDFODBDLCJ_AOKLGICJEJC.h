#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class BGEMAOILGPI;
class BKDFODBDLCJ;
namespace System { template <typename T1, typename T2> class Action_2; }

#define BKDFODBDLCJ_AOKLGICJEJC_PKPELKMKEOE_OFFSET UNITYSDK_OFFSET(0x14216270)
#define BKDFODBDLCJ_AOKLGICJEJC__CTOR_OFFSET UNITYSDK_OFFSET(0x14216260)

inline static constexpr unsigned int BKDFODBDLCJ_AOKLGICJEJC_TypeDefinitionIndex = 56903;

class BKDFODBDLCJ_AOKLGICJEJC : public ::System::Object
{
public:
	::System::Action_2<::System::Boolean, ::BGEMAOILGPI*>* FBOBPCBMJCP; // 0x10
	::BKDFODBDLCJ* FNBOEMNMCMG; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BKDFODBDLCJ_AOKLGICJEJC__CTOR_OFFSET))(this);
	}

	::System::Void PKPELKMKEOE(::System::Boolean MDIDIAOPKEI, ::BGEMAOILGPI* KGJJFADDCOI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean, ::BGEMAOILGPI*))((::PBYTE)hIl2Cpp + BKDFODBDLCJ_AOKLGICJEJC_PKPELKMKEOE_OFFSET))(this, MDIDIAOPKEI, KGJJFADDCOI);
	}
};
