#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/OPEHIJCECGF.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }

#define MGBPMAEHFFA__CCTOR_OFFSET UNITYSDK_OFFSET(0x1D36C720)

inline static constexpr unsigned int MGBPMAEHFFA_TypeDefinitionIndex = 77401;

struct alignas(8) MGBPMAEHFFA
{
	static ::System::String** StaticGet_EHOCIHGALCE()
	{
		return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(MGBPMAEHFFA_TypeDefinitionIndex)->GetStaticField(0x418E0);
	}
	::System::String* BGMJBPILAPC; // 0x10
	::OPEHIJCECGF OKDPHJONDBG; // 0x18

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MGBPMAEHFFA__CCTOR_OFFSET))();
	}
};
