#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/ReadOnlySpan_1_F48FB86071006F3E.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace System::Diagnostics { class StackTrace; }
namespace System::IO { class Stream; }
namespace System::Text { class Encoder; }

#define FCNHKCPLBDO_ABBKKLDHFJE_OFFSET UNITYSDK_OFFSET(0x160228B0)
#define FCNHKCPLBDO_ACIGBNLEGLB_OFFSET UNITYSDK_OFFSET(0x16022360)
#define FCNHKCPLBDO_EMMJHAOCMCD_OFFSET UNITYSDK_OFFSET(0x16022590)
#define FCNHKCPLBDO_IPOBJFHMBPC_OFFSET UNITYSDK_OFFSET(0x16023270)
#define FCNHKCPLBDO_JACODMJBHLI_OFFSET UNITYSDK_OFFSET(0x16023430)

inline static constexpr unsigned int FCNHKCPLBDO_TypeDefinitionIndex = 56841;

class FCNHKCPLBDO : public ::System::Object
{
public:
	// static const ::System::Int32 FIJAMAGCCDG = 0xC; // 0x0
	// static const ::System::Int32 PHGNNLCNPOK = 0xC; // 0x0

	static ::System::Boolean ACIGBNLEGLB(::System::ReadOnlySpan_1_F48FB86071006F3E<::System::Byte> KBOLAOHHOPB, ::System::Int32& FEFLDILBLMD, ::System::String*& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::System::ReadOnlySpan_1_F48FB86071006F3E<::System::Byte>, ::System::Int32&, ::System::String*&))((::PBYTE)hIl2Cpp + FCNHKCPLBDO_ACIGBNLEGLB_OFFSET))(KBOLAOHHOPB, FEFLDILBLMD, HNKPIJBBEMN);
	}

	static ::System::Boolean EMMJHAOCMCD(::System::ReadOnlySpan_1_F48FB86071006F3E<::System::Byte> KBPOJHFLICI, ::System::UInt32& PILHLFLEAKF, ::System::Boolean& IKHNBCKBPPF, ::Il2CppArray<::System::Object*>*& PGMPNJGLKIE)
	{
		return ((::System::Boolean(*)(::System::ReadOnlySpan_1_F48FB86071006F3E<::System::Byte>, ::System::UInt32&, ::System::Boolean&, ::Il2CppArray<::System::Object*>*&))((::PBYTE)hIl2Cpp + FCNHKCPLBDO_EMMJHAOCMCD_OFFSET))(KBPOJHFLICI, PILHLFLEAKF, IKHNBCKBPPF, PGMPNJGLKIE);
	}

	static ::System::Void ABBKKLDHFJE(::System::IO::Stream* IJCHCEMGGAB, ::System::UInt32 PILHLFLEAKF, ::System::Diagnostics::StackTrace* BJDINAJCOOA, ::Il2CppArray<::System::Byte>* LKAIMHPMMKI, ::Il2CppArray<::System::Char>* LKLCMIAMIEF, ::System::Text::Encoder* PCELEADOMJF, ::System::Collections::Generic::List_1<::System::Object*>* PGMPNJGLKIE)
	{
		return ((::System::Void(*)(::System::IO::Stream*, ::System::UInt32, ::System::Diagnostics::StackTrace*, ::Il2CppArray<::System::Byte>*, ::Il2CppArray<::System::Char>*, ::System::Text::Encoder*, ::System::Collections::Generic::List_1<::System::Object*>*))((::PBYTE)hIl2Cpp + FCNHKCPLBDO_ABBKKLDHFJE_OFFSET))(IJCHCEMGGAB, PILHLFLEAKF, BJDINAJCOOA, LKAIMHPMMKI, LKLCMIAMIEF, PCELEADOMJF, PGMPNJGLKIE);
	}

	static ::System::String* IPOBJFHMBPC(::System::String* PJGAOPJPCMA)
	{
		return ((::System::String*(*)(::System::String*))((::PBYTE)hIl2Cpp + FCNHKCPLBDO_IPOBJFHMBPC_OFFSET))(PJGAOPJPCMA);
	}

	static ::System::Void JACODMJBHLI(::System::IO::Stream* IJCHCEMGGAB, ::System::String* HNKPIJBBEMN, ::Il2CppArray<::System::Byte>* LKAIMHPMMKI, ::Il2CppArray<::System::Char>* LKLCMIAMIEF, ::System::Text::Encoder* PCELEADOMJF)
	{
		return ((::System::Void(*)(::System::IO::Stream*, ::System::String*, ::Il2CppArray<::System::Byte>*, ::Il2CppArray<::System::Char>*, ::System::Text::Encoder*))((::PBYTE)hIl2Cpp + FCNHKCPLBDO_JACODMJBHLI_OFFSET))(IJCHCEMGGAB, HNKPIJBBEMN, LKAIMHPMMKI, LKLCMIAMIEF, PCELEADOMJF);
	}
};
