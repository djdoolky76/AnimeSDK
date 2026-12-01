#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LDHGCBKDAMB.h"

namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define LGLFMHOLGEJ_JKCAIIFMMLP_OFFSET UNITYSDK_OFFSET(0x16539120)
#define LGLFMHOLGEJ_LJAGFCAENNB_1_OFFSET UNITYSDK_OFFSET(0x165393A0)
#define LGLFMHOLGEJ_LJAGFCAENNB_OFFSET UNITYSDK_OFFSET(0x165391B0)
#define LGLFMHOLGEJ_ONSTART_OFFSET UNITYSDK_OFFSET(0x16539160)
#define LGLFMHOLGEJ__CTOR_OFFSET UNITYSDK_OFFSET(0x165391A0)

inline static constexpr unsigned int LGLFMHOLGEJ_TypeDefinitionIndex = 71638;

class LGLFMHOLGEJ : public ::LDHGCBKDAMB
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LGLFMHOLGEJ__CTOR_OFFSET))(this);
	}

	::System::Void JKCAIIFMMLP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LGLFMHOLGEJ_JKCAIIFMMLP_OFFSET))(this);
	}

	::System::Void OnStart()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LGLFMHOLGEJ_ONSTART_OFFSET))(this);
	}

	::System::Void LJAGFCAENNB(::System::Collections::Generic::List_1<::System::UInt32>* EHENKGLIMJI, ::System::Action_1<::System::Boolean>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::UInt32>*, ::System::Action_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + LGLFMHOLGEJ_LJAGFCAENNB_OFFSET))(this, EHENKGLIMJI, FBOBPCBMJCP);
	}

	::System::Void LJAGFCAENNB_1(::System::UInt32 PCPLKGCCHKJ, ::System::Action_1<::System::Boolean>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::Action_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + LGLFMHOLGEJ_LJAGFCAENNB_1_OFFSET))(this, PCPLKGCCHKJ, FBOBPCBMJCP);
	}
};
