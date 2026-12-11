#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define A119BD3022A4725C_F9F7B2FD87445509_OFFSET UNITYSDK_OFFSET(0xAEAA4F0)
#define A119BD3022A4725C_FEC6475310D77A7F_OFFSET UNITYSDK_OFFSET(0xAEAA3A0)
#define A119BD3022A4725C__CTOR_OFFSET UNITYSDK_OFFSET(0xAEAA2B0)

inline static constexpr unsigned int A119BD3022A4725C_TypeDefinitionIndex = 5575;

class A119BD3022A4725C : public ::System::Object
{
public:
	::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Single>* FB79D0B3A1400CD5; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>* BD5ADA02FD9BD4D9; // 0x18
	::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Int32>* A30783784501B6D6; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A119BD3022A4725C__CTOR_OFFSET))(this);
	}

	::System::Boolean FEC6475310D77A7F(::System::String* A4976DFCF4542F84)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + A119BD3022A4725C_FEC6475310D77A7F_OFFSET))(this, A4976DFCF4542F84);
	}

	::System::Void F9F7B2FD87445509()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A119BD3022A4725C_F9F7B2FD87445509_OFFSET))(this);
	}
};
