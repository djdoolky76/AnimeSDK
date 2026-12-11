#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Object; }
namespace System { class Type; }

#define FB75BC2CA6B6A71E_A0725F718D47907C_OFFSET UNITYSDK_OFFSET(0xB732650)
#define FB75BC2CA6B6A71E_A5F1AB717EA3AF57_1_OFFSET UNITYSDK_OFFSET(0xB7326C0)
#define FB75BC2CA6B6A71E_A5F1AB717EA3AF57_OFFSET UNITYSDK_OFFSET(0xB732630)
#define FB75BC2CA6B6A71E__CTOR_OFFSET UNITYSDK_OFFSET(0xB732620)

inline static constexpr unsigned int FB75BC2CA6B6A71E_TypeDefinitionIndex = 8612;

struct alignas(8) FB75BC2CA6B6A71E
{
	::System::Type* E84C823BA7F2E491; // 0x10
	::System::Type* E4C162844CBF8114; // 0x18

	::System::Void _ctor(::System::Type* B8F6AA2B7F58BE14, ::System::Type* EA4F97DD668BF1E6)
	{
		return ((::System::Void(*)(::PVOID, ::System::Type*, ::System::Type*))((::PBYTE)hIl2Cpp + FB75BC2CA6B6A71E__CTOR_OFFSET))(this, B8F6AA2B7F58BE14, EA4F97DD668BF1E6);
	}

	/*
	::System::Boolean A5F1AB717EA3AF57(::FB75BC2CA6B6A71E EA7DFFDE8620248D)
	{
		return ((::System::Boolean(*)(::PVOID, ::FB75BC2CA6B6A71E))((::PBYTE)hIl2Cpp + FB75BC2CA6B6A71E_A5F1AB717EA3AF57_OFFSET))(this, EA7DFFDE8620248D);
	}
	*/

	::System::Int32 A0725F718D47907C()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FB75BC2CA6B6A71E_A0725F718D47907C_OFFSET))(this);
	}

	::System::Boolean A5F1AB717EA3AF57_1(::System::Object* E6305A864FEE47A4)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + FB75BC2CA6B6A71E_A5F1AB717EA3AF57_1_OFFSET))(this, E6305A864FEE47A4);
	}
};
