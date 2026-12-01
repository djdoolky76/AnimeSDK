#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/ReadOnlySpan_1_F48FB86071006F3E.h"

namespace System { class String; }
namespace System::IO { class Stream; }
namespace System::Text { class Encoder; }

#define LDGEKJBJMMJ_ABBKKLDHFJE_OFFSET UNITYSDK_OFFSET(0x17F648C0)
#define LDGEKJBJMMJ_EMMJHAOCMCD_OFFSET UNITYSDK_OFFSET(0x17F646B0)

inline static constexpr unsigned int LDGEKJBJMMJ_TypeDefinitionIndex = 73972;

class LDGEKJBJMMJ : public ::System::Object
{
public:
	// static const ::System::Int32 FIJAMAGCCDG = 0x8; // 0x0

	static ::System::Boolean EMMJHAOCMCD(::System::ReadOnlySpan_1_F48FB86071006F3E<::System::Byte> KBPOJHFLICI, ::System::UInt32& PNCMKNBDOCL, ::System::String*& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::System::ReadOnlySpan_1_F48FB86071006F3E<::System::Byte>, ::System::UInt32&, ::System::String*&))((::PBYTE)hIl2Cpp + LDGEKJBJMMJ_EMMJHAOCMCD_OFFSET))(KBPOJHFLICI, PNCMKNBDOCL, HNKPIJBBEMN);
	}

	static ::System::Void ABBKKLDHFJE(::System::IO::Stream* IJCHCEMGGAB, ::System::UInt32 PNCMKNBDOCL, ::System::String* HNKPIJBBEMN, ::Il2CppArray<::System::Byte>* LKAIMHPMMKI, ::Il2CppArray<::System::Char>* LKLCMIAMIEF, ::System::Text::Encoder* PCELEADOMJF)
	{
		return ((::System::Void(*)(::System::IO::Stream*, ::System::UInt32, ::System::String*, ::Il2CppArray<::System::Byte>*, ::Il2CppArray<::System::Char>*, ::System::Text::Encoder*))((::PBYTE)hIl2Cpp + LDGEKJBJMMJ_ABBKKLDHFJE_OFFSET))(IJCHCEMGGAB, PNCMKNBDOCL, HNKPIJBBEMN, LKAIMHPMMKI, LKLCMIAMIEF, PCELEADOMJF);
	}
};
