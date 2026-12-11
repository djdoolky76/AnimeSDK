#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG { class EnvironmentRuntimeOverrides; }

#define A8A82BA5D3718128_ADED86E8121898D5_OFFSET UNITYSDK_OFFSET(0xC8C1F70)
#define A8A82BA5D3718128_E9704F0AE7A959E9_OFFSET UNITYSDK_OFFSET(0xC8C1EB0)
#define A8A82BA5D3718128_F1B304E66804104C_OFFSET UNITYSDK_OFFSET(0xC8C1FC0)
#define A8A82BA5D3718128_FD1FC59D4084864B_OFFSET UNITYSDK_OFFSET(0xC8C1DF0)
#define A8A82BA5D3718128__CCTOR_OFFSET UNITYSDK_OFFSET(0xC8C1F90)
#define A8A82BA5D3718128__CTOR_OFFSET UNITYSDK_OFFSET(0xC8C1FB0)

inline static constexpr unsigned int A8A82BA5D3718128_TypeDefinitionIndex = 14713;

struct alignas(8) A8A82BA5D3718128
{
	static ::A8A82BA5D3718128* StaticGet_AFC6CFD2C1FCE428()
	{
		return (::A8A82BA5D3718128*)Il2CppClass::FromTypeDefinitionIndex(A8A82BA5D3718128_TypeDefinitionIndex)->GetStaticField(0xF1C8, 2);
	}
	::System::Int32 AEBAADB699958DBA; // 0x10
	::System::Byte _padding0[0x4];
	::miHoYo::HYG::EnvironmentRuntimeOverrides* ED68A360C1883881; // 0x18

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + A8A82BA5D3718128__CCTOR_OFFSET))();
	}

	::System::Void _ctor(::System::Int32 F91819856C862CCF, ::miHoYo::HYG::EnvironmentRuntimeOverrides* B57A48BA7F25F541)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::miHoYo::HYG::EnvironmentRuntimeOverrides*))((::PBYTE)hIl2Cpp + A8A82BA5D3718128__CTOR_OFFSET))(this, F91819856C862CCF, B57A48BA7F25F541);
	}

	::System::Boolean FD1FC59D4084864B(::miHoYo::HYG::EnvironmentRuntimeOverrides* B57A48BA7F25F541, ::System::Int32& F91819856C862CCF)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::EnvironmentRuntimeOverrides*, ::System::Int32&))((::PBYTE)hIl2Cpp + A8A82BA5D3718128_FD1FC59D4084864B_OFFSET))(this, B57A48BA7F25F541, F91819856C862CCF);
	}

	::System::Void E9704F0AE7A959E9()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A8A82BA5D3718128_E9704F0AE7A959E9_OFFSET))(this);
	}

	::System::Boolean ADED86E8121898D5()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + A8A82BA5D3718128_ADED86E8121898D5_OFFSET))(this);
	}

	::System::Void F1B304E66804104C()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A8A82BA5D3718128_F1B304E66804104C_OFFSET))(this);
	}
};
