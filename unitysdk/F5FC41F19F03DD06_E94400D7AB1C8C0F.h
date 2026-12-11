#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T1, typename T2> class Func_2; }
namespace miHoYo::HYG::Entities { class ReactionHoldableConfig; }

#define F5FC41F19F03DD06_E94400D7AB1C8C0F_E21996E534E8086D_OFFSET UNITYSDK_OFFSET(0xA4EE6A0)
#define F5FC41F19F03DD06_E94400D7AB1C8C0F__CCTOR_OFFSET UNITYSDK_OFFSET(0xA4EE670)
#define F5FC41F19F03DD06_E94400D7AB1C8C0F__CTOR_OFFSET UNITYSDK_OFFSET(0xA4EE690)

inline static constexpr unsigned int F5FC41F19F03DD06_E94400D7AB1C8C0F_TypeDefinitionIndex = 25149;

class F5FC41F19F03DD06_E94400D7AB1C8C0F : public ::System::Object
{
public:
	static ::F5FC41F19F03DD06_E94400D7AB1C8C0F** StaticGet_BDC1C0C0552D757D()
	{
		return (::F5FC41F19F03DD06_E94400D7AB1C8C0F**)Il2CppClass::FromTypeDefinitionIndex(F5FC41F19F03DD06_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0xA460, 2);
	}
	static ::System::Func_2<::miHoYo::HYG::Entities::ReactionHoldableConfig*, ::System::UInt32>** StaticGet_B9FEF8E155CF0626()
	{
		return (::System::Func_2<::miHoYo::HYG::Entities::ReactionHoldableConfig*, ::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(F5FC41F19F03DD06_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0xA468, 2);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + F5FC41F19F03DD06_E94400D7AB1C8C0F__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F5FC41F19F03DD06_E94400D7AB1C8C0F__CTOR_OFFSET))(this);
	}

	::System::UInt32 E21996E534E8086D(::miHoYo::HYG::Entities::ReactionHoldableConfig* A9FF222B598023D1)
	{
		return ((::System::UInt32(*)(::PVOID, ::miHoYo::HYG::Entities::ReactionHoldableConfig*))((::PBYTE)hIl2Cpp + F5FC41F19F03DD06_E94400D7AB1C8C0F_E21996E534E8086D_OFFSET))(this, A9FF222B598023D1);
	}
};
