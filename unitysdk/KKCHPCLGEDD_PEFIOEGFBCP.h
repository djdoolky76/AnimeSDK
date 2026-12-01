#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { template <typename T1, typename T2> class Action_2; }

#define KKCHPCLGEDD_PEFIOEGFBCP_KGBCFPBNFEC_OFFSET UNITYSDK_OFFSET(0x135BFA30)
#define KKCHPCLGEDD_PEFIOEGFBCP__CTOR_OFFSET UNITYSDK_OFFSET(0x135BFA20)

inline static constexpr unsigned int KKCHPCLGEDD_PEFIOEGFBCP_TypeDefinitionIndex = 64655;

class KKCHPCLGEDD_PEFIOEGFBCP : public ::System::Object
{
public:
	::System::Action_2<::System::Boolean, ::System::String*>* FBOBPCBMJCP; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KKCHPCLGEDD_PEFIOEGFBCP__CTOR_OFFSET))(this);
	}

	::System::Void KGBCFPBNFEC(::System::String* LFMOEMGMMNA)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + KKCHPCLGEDD_PEFIOEGFBCP_KGBCFPBNFEC_OFFSET))(this, LFMOEMGMMNA);
	}
};
