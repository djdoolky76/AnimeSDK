#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }

#define E67EF434AD6936A8__CCTOR_OFFSET UNITYSDK_OFFSET(0xBB3D710)
#define E67EF434AD6936A8__CTOR_OFFSET UNITYSDK_OFFSET(0xBB3D770)

inline static constexpr unsigned int E67EF434AD6936A8_TypeDefinitionIndex = 9987;

struct alignas(4) E67EF434AD6936A8
{
	static ::E67EF434AD6936A8* StaticGet_A2A2AAC7EEF48828()
	{
		return (::E67EF434AD6936A8*)Il2CppClass::FromTypeDefinitionIndex(E67EF434AD6936A8_TypeDefinitionIndex)->GetStaticField(0x7410, 1);
	}
	static ::E67EF434AD6936A8* StaticGet_A0F145FEF088B0CB()
	{
		return (::E67EF434AD6936A8*)Il2CppClass::FromTypeDefinitionIndex(E67EF434AD6936A8_TypeDefinitionIndex)->GetStaticField(0x7418, 1);
	}
	static ::E67EF434AD6936A8* StaticGet_F85B79CE31D64A5B()
	{
		return (::E67EF434AD6936A8*)Il2CppClass::FromTypeDefinitionIndex(E67EF434AD6936A8_TypeDefinitionIndex)->GetStaticField(0x7420, 1);
	}
	::System::Int32 A4E07AC1E9A511EA; // 0x10
	::System::Int32 B37870306F3FA7A5; // 0x14

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + E67EF434AD6936A8__CCTOR_OFFSET))();
	}

	::System::Void _ctor(::System::String* E72BDBB74FF9E4A2, ::System::Int32 E3FEC88589E9A39C)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Int32))((::PBYTE)hIl2Cpp + E67EF434AD6936A8__CTOR_OFFSET))(this, E72BDBB74FF9E4A2, E3FEC88589E9A39C);
	}
};
