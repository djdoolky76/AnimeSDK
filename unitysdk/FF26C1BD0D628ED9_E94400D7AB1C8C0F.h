#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T1, typename T2> class Action_2; }

#define FF26C1BD0D628ED9_E94400D7AB1C8C0F_A3F868C271ED5E34_OFFSET UNITYSDK_OFFSET(0xA809EE0)
#define FF26C1BD0D628ED9_E94400D7AB1C8C0F__CCTOR_OFFSET UNITYSDK_OFFSET(0xA809E90)
#define FF26C1BD0D628ED9_E94400D7AB1C8C0F__CTOR_OFFSET UNITYSDK_OFFSET(0xA809ED0)

inline static constexpr unsigned int FF26C1BD0D628ED9_E94400D7AB1C8C0F_TypeDefinitionIndex = 3067;

class FF26C1BD0D628ED9_E94400D7AB1C8C0F : public ::System::Object
{
public:
	static ::System::Action_2<::System::UInt32, ::System::UInt32>** StaticGet_ADCB5DEC4DDBB44D()
	{
		return (::System::Action_2<::System::UInt32, ::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(FF26C1BD0D628ED9_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0xA948, 2);
	}
	static ::FF26C1BD0D628ED9_E94400D7AB1C8C0F** StaticGet_BDC1C0C0552D757D()
	{
		return (::FF26C1BD0D628ED9_E94400D7AB1C8C0F**)Il2CppClass::FromTypeDefinitionIndex(FF26C1BD0D628ED9_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0xA950, 2);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FF26C1BD0D628ED9_E94400D7AB1C8C0F__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FF26C1BD0D628ED9_E94400D7AB1C8C0F__CTOR_OFFSET))(this);
	}

	::System::Void A3F868C271ED5E34(::System::UInt32 BB2E107ACFFFA9B7, ::System::UInt32 A1C277F698A5A037)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + FF26C1BD0D628ED9_E94400D7AB1C8C0F_A3F868C271ED5E34_OFFSET))(this, BB2E107ACFFFA9B7, A1C277F698A5A037);
	}
};
