#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace miHoYo::HYG { class FeatureGateNodeConfig; }

#define F65E05224DA7A15C_F9F8E7572E408894__CTOR_OFFSET UNITYSDK_OFFSET(0x8761A70)

inline static constexpr unsigned int F65E05224DA7A15C_F9F8E7572E408894_TypeDefinitionIndex = 19205;

class F65E05224DA7A15C_F9F8E7572E408894 : public ::System::Object
{
public:
	::miHoYo::HYG::FeatureGateNodeConfig* F84C0BEC14D907D3; // 0x10
	::F65E05224DA7A15C_F9F8E7572E408894* A80CEB9816C1918D; // 0x18
	::System::String* A1A0EC03D30CEA7C; // 0x20
	::System::Int32 A7FBB764D016A688; // 0x28
	::System::Int32 E9975E504C45E979; // 0x2C
	::System::Boolean EC31859265E3999F; // 0x30
	::System::Boolean A84FAF9EAAC3D20D; // 0x31
	::System::Nullable_1<::System::Boolean> A79E53DDA2C764D6; // 0x32
	::System::Int32 A6C9713E65D98643; // 0x34

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F65E05224DA7A15C_F9F8E7572E408894__CTOR_OFFSET))(this);
	}
};
