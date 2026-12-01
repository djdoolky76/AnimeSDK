#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AEBIAPPBPHN.h"
#include "unitysdk/CELBBJKOGEP.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }

#define AKDPFHDAEDL_KOIJMLDKMEE_OFFSET UNITYSDK_OFFSET(0x7AE110)
#define AKDPFHDAEDL_LKFGEHPMPCB_OFFSET UNITYSDK_OFFSET(0x146C3560)
#define AKDPFHDAEDL__CCTOR_OFFSET UNITYSDK_OFFSET(0x146C3470)
#define AKDPFHDAEDL__CTOR_OFFSET UNITYSDK_OFFSET(0x7AE0C0)

inline static constexpr unsigned int AKDPFHDAEDL_TypeDefinitionIndex = 41757;

struct alignas(8) AKDPFHDAEDL
{
	static ::Il2CppArray<::AKDPFHDAEDL>** StaticGet_NFDBJLBHJIJ()
	{
		return (::Il2CppArray<::AKDPFHDAEDL>**)Il2CppClass::FromTypeDefinitionIndex(AKDPFHDAEDL_TypeDefinitionIndex)->GetStaticField(0x3EB50);
	}
	::AEBIAPPBPHN OEIAPDDNPAA; // 0x10
	::System::Boolean IOKPPJJKMCH; // 0x11
	::System::Byte _padding0[0x6];
	::System::String* PJDJEOFHLGM; // 0x18
	::System::String* BHCDDCEEAIC; // 0x20

	::System::Void _ctor(::AEBIAPPBPHN EDLHIBBHHIK, ::System::String* FMFNCMCILOL, ::System::String* GOPGFMPGLAA)
	{
		return ((::System::Void(*)(::PVOID, ::AEBIAPPBPHN, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + AKDPFHDAEDL__CTOR_OFFSET))(this, EDLHIBBHHIK, FMFNCMCILOL, GOPGFMPGLAA);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AKDPFHDAEDL__CCTOR_OFFSET))();
	}

	::System::Int32 KOIJMLDKMEE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AKDPFHDAEDL_KOIJMLDKMEE_OFFSET))(this);
	}

	/*
	static ::AKDPFHDAEDL LKFGEHPMPCB(::CELBBJKOGEP EDLHIBBHHIK)
	{
		return ((::AKDPFHDAEDL(*)(::CELBBJKOGEP))((::PBYTE)hIl2Cpp + AKDPFHDAEDL_LKFGEHPMPCB_OFFSET))(EDLHIBBHHIK);
	}
	*/
};
