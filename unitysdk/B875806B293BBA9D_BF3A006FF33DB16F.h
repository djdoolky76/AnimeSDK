#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define B875806B293BBA9D_BF3A006FF33DB16F__CTOR_OFFSET UNITYSDK_OFFSET(0xB545780)

inline static constexpr unsigned int B875806B293BBA9D_BF3A006FF33DB16F_TypeDefinitionIndex = 7853;

struct alignas(8) B875806B293BBA9D_BF3A006FF33DB16F
{
	::System::String* F5B71A1392E210F8; // 0x10
	::System::UInt32 BA2BCC1CE1F8E07E; // 0x18
	::System::UInt32 E6CE0F59BD90B3C2; // 0x1C
	::System::Collections::Generic::List_1<::System::UInt32>* A06C673679650197; // 0x20
	::System::UInt32 B201DE43B55B2662; // 0x28
	::System::UInt32 B5B009705ACD7055; // 0x2C

	::System::Void _ctor(::System::String* AF861BD530DB4C30, ::System::UInt32 E0C3C41E821B3EB5, ::System::UInt32 F07D30A81E13F533, ::System::Collections::Generic::List_1<::System::UInt32>* BC944997DB06EE7E, ::System::UInt32 A14655B768394578, ::System::UInt32 F34DEFE55FBD1F79)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::UInt32, ::System::UInt32, ::System::Collections::Generic::List_1<::System::UInt32>*, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + B875806B293BBA9D_BF3A006FF33DB16F__CTOR_OFFSET))(this, AF861BD530DB4C30, E0C3C41E821B3EB5, F07D30A81E13F533, BC944997DB06EE7E, A14655B768394578, F34DEFE55FBD1F79);
	}
};
