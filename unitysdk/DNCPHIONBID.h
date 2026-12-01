#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define DNCPHIONBID_EGCENANLEGC_OFFSET UNITYSDK_OFFSET(0x19F0E970)
#define DNCPHIONBID_GGFIOLAMDHI_OFFSET UNITYSDK_OFFSET(0x19F0EA60)
#define DNCPHIONBID__CTOR_OFFSET UNITYSDK_OFFSET(0x19F0E960)

inline static constexpr unsigned int DNCPHIONBID_TypeDefinitionIndex = 95699;

class DNCPHIONBID : public ::System::Object
{
public:
	// static const ::System::Int32 DDCOCCFOONC = 0x2; // 0x0

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DNCPHIONBID__CTOR_OFFSET))(this);
	}

	static ::System::Boolean EGCENANLEGC(::System::Int32 NPEBDKCKMOI, ::System::String*& HELNPEIGCPP)
	{
		return ((::System::Boolean(*)(::System::Int32, ::System::String*&))((::PBYTE)hIl2Cpp + DNCPHIONBID_EGCENANLEGC_OFFSET))(NPEBDKCKMOI, HELNPEIGCPP);
	}

	static ::System::String* GGFIOLAMDHI(::System::String* HELNPEIGCPP)
	{
		return ((::System::String*(*)(::System::String*))((::PBYTE)hIl2Cpp + DNCPHIONBID_GGFIOLAMDHI_OFFSET))(HELNPEIGCPP);
	}
};
