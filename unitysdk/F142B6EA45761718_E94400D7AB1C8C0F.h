#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace miHoYo::HYG::DOAnimation { class DOActionTimelineIndex; }

#define F142B6EA45761718_E94400D7AB1C8C0F_B5D243E994873A05_OFFSET UNITYSDK_OFFSET(0xCF3BA80)
#define F142B6EA45761718_E94400D7AB1C8C0F__CCTOR_OFFSET UNITYSDK_OFFSET(0xCF3BA50)
#define F142B6EA45761718_E94400D7AB1C8C0F__CTOR_OFFSET UNITYSDK_OFFSET(0xCF3BA70)

inline static constexpr unsigned int F142B6EA45761718_E94400D7AB1C8C0F_TypeDefinitionIndex = 16877;

class F142B6EA45761718_E94400D7AB1C8C0F : public ::System::Object
{
public:
	static ::F142B6EA45761718_E94400D7AB1C8C0F** StaticGet_BDC1C0C0552D757D()
	{
		return (::F142B6EA45761718_E94400D7AB1C8C0F**)Il2CppClass::FromTypeDefinitionIndex(F142B6EA45761718_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0x104B8, 2);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + F142B6EA45761718_E94400D7AB1C8C0F__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F142B6EA45761718_E94400D7AB1C8C0F__CTOR_OFFSET))(this);
	}

	::System::Int32 B5D243E994873A05(::miHoYo::HYG::DOAnimation::DOActionTimelineIndex* BF834F5665C88EA2, ::miHoYo::HYG::DOAnimation::DOActionTimelineIndex* E127E220E7FA5ED0)
	{
		return ((::System::Int32(*)(::PVOID, ::miHoYo::HYG::DOAnimation::DOActionTimelineIndex*, ::miHoYo::HYG::DOAnimation::DOActionTimelineIndex*))((::PBYTE)hIl2Cpp + F142B6EA45761718_E94400D7AB1C8C0F_B5D243E994873A05_OFFSET))(this, BF834F5665C88EA2, E127E220E7FA5ED0);
	}
};
