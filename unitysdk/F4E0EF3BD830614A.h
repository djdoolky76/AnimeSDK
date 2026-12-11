#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/EntityAuthoring.h"

namespace System { class String; }
namespace System { class Type; }
namespace System { template <typename T> class Action_1; }
namespace miHoYo::HYG::Entities { class MonoKiteCtrlSimple; }

#define F4E0EF3BD830614A_ED3199A04D460530_OFFSET UNITYSDK_OFFSET(0xD4F8190)
#define F4E0EF3BD830614A__CTOR_1_OFFSET UNITYSDK_OFFSET(0xD4F81B0)
#define F4E0EF3BD830614A__CTOR_OFFSET UNITYSDK_OFFSET(0xD4F81A0)

inline static constexpr unsigned int F4E0EF3BD830614A_TypeDefinitionIndex = 18906;

class F4E0EF3BD830614A : public ::miHoYo::HYG::Entities::EntityAuthoring
{
public:
	::System::String* F0AEDE923F33A101; // 0x10
	::System::Action_1<::miHoYo::HYG::Entities::MonoKiteCtrlSimple*>* F9EC99FFBFFF6A32; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F4E0EF3BD830614A__CTOR_OFFSET))(this);
	}

	::System::Void _ctor_1(::System::String* F0AEDE923F33A101, ::System::Action_1<::miHoYo::HYG::Entities::MonoKiteCtrlSimple*>* F9EC99FFBFFF6A32)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Action_1<::miHoYo::HYG::Entities::MonoKiteCtrlSimple*>*))((::PBYTE)hIl2Cpp + F4E0EF3BD830614A__CTOR_1_OFFSET))(this, F0AEDE923F33A101, F9EC99FFBFFF6A32);
	}

	::System::Type* ED3199A04D460530()
	{
		return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + F4E0EF3BD830614A_ED3199A04D460530_OFFSET))(this);
	}
};
