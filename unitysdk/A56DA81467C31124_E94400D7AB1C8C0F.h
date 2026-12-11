#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Proto { class GadgetInteractRsp; }
namespace System { template <typename T> class Action_1; }

#define A56DA81467C31124_E94400D7AB1C8C0F_E226CA962A59A105_OFFSET UNITYSDK_OFFSET(0x8D51260)
#define A56DA81467C31124_E94400D7AB1C8C0F__CCTOR_OFFSET UNITYSDK_OFFSET(0x8D51230)
#define A56DA81467C31124_E94400D7AB1C8C0F__CTOR_OFFSET UNITYSDK_OFFSET(0x8D51250)

inline static constexpr unsigned int A56DA81467C31124_E94400D7AB1C8C0F_TypeDefinitionIndex = 21121;

class A56DA81467C31124_E94400D7AB1C8C0F : public ::System::Object
{
public:
	static ::System::Action_1<::Proto::GadgetInteractRsp*>** StaticGet_E859A6B44721727F()
	{
		return (::System::Action_1<::Proto::GadgetInteractRsp*>**)Il2CppClass::FromTypeDefinitionIndex(A56DA81467C31124_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0x7BD8, 2);
	}
	static ::A56DA81467C31124_E94400D7AB1C8C0F** StaticGet_BDC1C0C0552D757D()
	{
		return (::A56DA81467C31124_E94400D7AB1C8C0F**)Il2CppClass::FromTypeDefinitionIndex(A56DA81467C31124_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0x7BE0, 2);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + A56DA81467C31124_E94400D7AB1C8C0F__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A56DA81467C31124_E94400D7AB1C8C0F__CTOR_OFFSET))(this);
	}

	::System::Void E226CA962A59A105(::Proto::GadgetInteractRsp* B211F7802949BF11)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::GadgetInteractRsp*))((::PBYTE)hIl2Cpp + A56DA81467C31124_E94400D7AB1C8C0F_E226CA962A59A105_OFFSET))(this, B211F7802949BF11);
	}
};
