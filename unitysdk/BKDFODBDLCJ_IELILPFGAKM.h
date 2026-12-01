#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class OHAMOFDLJNG;
namespace System { template <typename T1, typename T2> class Action_2; }

#define BKDFODBDLCJ_IELILPFGAKM_KAPEKKHMIOD_OFFSET UNITYSDK_OFFSET(0x17FE1300)
#define BKDFODBDLCJ_IELILPFGAKM__CTOR_OFFSET UNITYSDK_OFFSET(0x17FE12F0)

inline static constexpr unsigned int BKDFODBDLCJ_IELILPFGAKM_TypeDefinitionIndex = 56905;

class BKDFODBDLCJ_IELILPFGAKM : public ::System::Object
{
public:
	::System::Action_2<::System::Boolean, ::OHAMOFDLJNG*>* OEOAAHJEFJH; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BKDFODBDLCJ_IELILPFGAKM__CTOR_OFFSET))(this);
	}

	::System::Void KAPEKKHMIOD(::System::Boolean MDIDIAOPKEI, ::OHAMOFDLJNG* KGJJFADDCOI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean, ::OHAMOFDLJNG*))((::PBYTE)hIl2Cpp + BKDFODBDLCJ_IELILPFGAKM_KAPEKKHMIOD_OFFSET))(this, MDIDIAOPKEI, KGJJFADDCOI);
	}
};
