#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define BGLPKBPKCCD__CCTOR_OFFSET UNITYSDK_OFFSET(0x16A75500)

inline static constexpr unsigned int BGLPKBPKCCD_TypeDefinitionIndex = 44004;

struct alignas(8) BGLPKBPKCCD
{
	static ::System::String** StaticGet_EHOCIHGALCE()
	{
		return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(BGLPKBPKCCD_TypeDefinitionIndex)->GetStaticField(0x52100);
	}
	::System::String* BGMJBPILAPC; // 0x10
	::System::Collections::Generic::List_1<::System::String*>* HEJLPAIICKD; // 0x18

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BGLPKBPKCCD__CCTOR_OFFSET))();
	}
};
