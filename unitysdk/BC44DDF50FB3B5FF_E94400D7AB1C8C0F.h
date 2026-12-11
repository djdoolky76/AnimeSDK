#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Proto { class BestieRitualCancelRsp; }
namespace System { template <typename T> class Action_1; }

#define BC44DDF50FB3B5FF_E94400D7AB1C8C0F_FA8CFB3976F351FE_OFFSET UNITYSDK_OFFSET(0xD4058F0)
#define BC44DDF50FB3B5FF_E94400D7AB1C8C0F__CCTOR_OFFSET UNITYSDK_OFFSET(0xD4058A0)
#define BC44DDF50FB3B5FF_E94400D7AB1C8C0F__CTOR_OFFSET UNITYSDK_OFFSET(0xD4058E0)

inline static constexpr unsigned int BC44DDF50FB3B5FF_E94400D7AB1C8C0F_TypeDefinitionIndex = 18425;

class BC44DDF50FB3B5FF_E94400D7AB1C8C0F : public ::System::Object
{
public:
	static ::System::Action_1<::Proto::BestieRitualCancelRsp*>** StaticGet_FA5CB05B112F2717()
	{
		return (::System::Action_1<::Proto::BestieRitualCancelRsp*>**)Il2CppClass::FromTypeDefinitionIndex(BC44DDF50FB3B5FF_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0x10C70, 2);
	}
	static ::BC44DDF50FB3B5FF_E94400D7AB1C8C0F** StaticGet_BDC1C0C0552D757D()
	{
		return (::BC44DDF50FB3B5FF_E94400D7AB1C8C0F**)Il2CppClass::FromTypeDefinitionIndex(BC44DDF50FB3B5FF_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0x10C78, 2);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BC44DDF50FB3B5FF_E94400D7AB1C8C0F__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BC44DDF50FB3B5FF_E94400D7AB1C8C0F__CTOR_OFFSET))(this);
	}

	::System::Void FA8CFB3976F351FE(::Proto::BestieRitualCancelRsp* B211F7802949BF11)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::BestieRitualCancelRsp*))((::PBYTE)hIl2Cpp + BC44DDF50FB3B5FF_E94400D7AB1C8C0F_FA8CFB3976F351FE_OFFSET))(this, B211F7802949BF11);
	}
};
