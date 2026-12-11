#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"
#include "unitysdk/FB606731043CA770.h"

namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define ADAD76139BAAB673_B603F4543035B371_OFFSET UNITYSDK_OFFSET(0xBA7D840)
#define ADAD76139BAAB673_E01ABC239F0E88C1_OFFSET UNITYSDK_OFFSET(0xBA7D8D0)
#define ADAD76139BAAB673_F3708DAC0B866F65_OFFSET UNITYSDK_OFFSET(0xBA7D510)
#define ADAD76139BAAB673__CTOR_OFFSET UNITYSDK_OFFSET(0xBA7D500)

inline static constexpr unsigned int ADAD76139BAAB673_TypeDefinitionIndex = 9750;

class ADAD76139BAAB673 : public ::System::Object
{
public:
	::System::String* F0AEDE923F33A101; // 0x10
	::System::String* EEA3E2B889B6419D; // 0x18
	::miHoYo::HYG::Entities::Entity FF4FDE604132E5A9; // 0x20
	::System::Boolean BF518A6C9C3C65C5; // 0x30
	::System::Byte _padding0[0x7];
	::miHoYo::HYG::Entities::Entity A48785E4F5389E4E; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ADAD76139BAAB673__CTOR_OFFSET))(this);
	}

	::System::Void F3708DAC0B866F65(::System::Action_1<::ADAD76139BAAB673*>* E9D9847C62D99D1C)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::ADAD76139BAAB673*>*))((::PBYTE)hIl2Cpp + ADAD76139BAAB673_F3708DAC0B866F65_OFFSET))(this, E9D9847C62D99D1C);
	}

	::System::Void B603F4543035B371(::FB606731043CA770 E60C781D5FF2FD9B)
	{
		return ((::System::Void(*)(::PVOID, ::FB606731043CA770))((::PBYTE)hIl2Cpp + ADAD76139BAAB673_B603F4543035B371_OFFSET))(this, E60C781D5FF2FD9B);
	}

	::System::Void E01ABC239F0E88C1()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ADAD76139BAAB673_E01ABC239F0E88C1_OFFSET))(this);
	}
};
