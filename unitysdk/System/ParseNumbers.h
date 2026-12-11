#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/ReadOnlySpan_1.h"

namespace System { class String; }

#define SYSTEM_PARSENUMBERS_EATWHITESPACE_OFFSET UNITYSDK_OFFSET(0x1428E2A0)
#define SYSTEM_PARSENUMBERS_GRABINTS_OFFSET UNITYSDK_OFFSET(0x1428E300)
#define SYSTEM_PARSENUMBERS_GRABLONGS_OFFSET UNITYSDK_OFFSET(0x1428E910)
#define SYSTEM_PARSENUMBERS_INTTOSTRING_OFFSET UNITYSDK_OFFSET(0x1428D740)
#define SYSTEM_PARSENUMBERS_ISDIGIT_OFFSET UNITYSDK_OFFSET(0x1428DA20)
#define SYSTEM_PARSENUMBERS_LONGTOSTRING_OFFSET UNITYSDK_OFFSET(0x1428DA60)
#define SYSTEM_PARSENUMBERS_STRINGTOINT_1_OFFSET UNITYSDK_OFFSET(0x1428EB70)
#define SYSTEM_PARSENUMBERS_STRINGTOINT_OFFSET UNITYSDK_OFFSET(0x1428DE30)
#define SYSTEM_PARSENUMBERS_STRINGTOLONG_1_OFFSET UNITYSDK_OFFSET(0x1428EC60)
#define SYSTEM_PARSENUMBERS_STRINGTOLONG_OFFSET UNITYSDK_OFFSET(0x1428E530)
#define SYSTEM_PARSENUMBERS_THROWOVERFLOWINT32EXCEPTION_OFFSET UNITYSDK_OFFSET(0x1428EBE0)
#define SYSTEM_PARSENUMBERS_THROWOVERFLOWINT64EXCEPTION_OFFSET UNITYSDK_OFFSET(0x1428EC20)
#define SYSTEM_PARSENUMBERS_THROWOVERFLOWUINT32EXCEPTION_OFFSET UNITYSDK_OFFSET(0x1428DDF0)
#define SYSTEM_PARSENUMBERS_THROWOVERFLOWUINT64EXCEPTION_OFFSET UNITYSDK_OFFSET(0x1428EBA0)

namespace System
{
	inline static constexpr unsigned int ParseNumbers_TypeDefinitionIndex = 42609;

	class ParseNumbers : public ::System::Object
	{
	public:
		static ::System::String* IntToString(::System::Int32 FE6160C56CD6FF71, ::System::Int32 BE3F68F3784A1BA6, ::System::Int32 A3E33A54D93E6797, ::System::Char FCD51DA3F4C8CDBA, ::System::Int32 A7D557BFE69CBB13)
		{
			return ((::System::String*(*)(::System::Int32, ::System::Int32, ::System::Int32, ::System::Char, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_PARSENUMBERS_INTTOSTRING_OFFSET))(FE6160C56CD6FF71, BE3F68F3784A1BA6, A3E33A54D93E6797, FCD51DA3F4C8CDBA, A7D557BFE69CBB13);
		}

		static ::System::Boolean IsDigit(::System::Char A9CF98C4ADA39894, ::System::Int32 BE3F68F3784A1BA6, ::System::Int32& EA4F97DD668BF1E6)
		{
			return ((::System::Boolean(*)(::System::Char, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + SYSTEM_PARSENUMBERS_ISDIGIT_OFFSET))(A9CF98C4ADA39894, BE3F68F3784A1BA6, EA4F97DD668BF1E6);
		}

		static ::System::String* LongToString(::System::Int64 FE6160C56CD6FF71, ::System::Int32 BE3F68F3784A1BA6, ::System::Int32 A3E33A54D93E6797, ::System::Char FCD51DA3F4C8CDBA, ::System::Int32 A7D557BFE69CBB13)
		{
			return ((::System::String*(*)(::System::Int64, ::System::Int32, ::System::Int32, ::System::Char, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_PARSENUMBERS_LONGTOSTRING_OFFSET))(FE6160C56CD6FF71, BE3F68F3784A1BA6, A3E33A54D93E6797, FCD51DA3F4C8CDBA, A7D557BFE69CBB13);
		}

		static ::System::Void ThrowOverflowUInt32Exception()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + SYSTEM_PARSENUMBERS_THROWOVERFLOWUINT32EXCEPTION_OFFSET))();
		}

		static ::System::Int32 StringToInt(::System::ReadOnlySpan_1<::System::Char> F26414C46C419C55, ::System::Int32 BE3F68F3784A1BA6, ::System::Int32 A7D557BFE69CBB13, ::System::Int32& BD91D284BF92C452)
		{
			return ((::System::Int32(*)(::System::ReadOnlySpan_1<::System::Char>, ::System::Int32, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + SYSTEM_PARSENUMBERS_STRINGTOINT_OFFSET))(F26414C46C419C55, BE3F68F3784A1BA6, A7D557BFE69CBB13, BD91D284BF92C452);
		}

		static ::System::Int64 StringToLong(::System::ReadOnlySpan_1<::System::Char> F26414C46C419C55, ::System::Int32 BE3F68F3784A1BA6, ::System::Int32 A7D557BFE69CBB13, ::System::Int32& BD91D284BF92C452)
		{
			return ((::System::Int64(*)(::System::ReadOnlySpan_1<::System::Char>, ::System::Int32, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + SYSTEM_PARSENUMBERS_STRINGTOLONG_OFFSET))(F26414C46C419C55, BE3F68F3784A1BA6, A7D557BFE69CBB13, BD91D284BF92C452);
		}

		static ::System::Int32 StringToInt_1(::System::ReadOnlySpan_1<::System::Char> F26414C46C419C55, ::System::Int32 BE3F68F3784A1BA6, ::System::Int32 A7D557BFE69CBB13)
		{
			return ((::System::Int32(*)(::System::ReadOnlySpan_1<::System::Char>, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_PARSENUMBERS_STRINGTOINT_1_OFFSET))(F26414C46C419C55, BE3F68F3784A1BA6, A7D557BFE69CBB13);
		}

		static ::System::Void ThrowOverflowUInt64Exception()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + SYSTEM_PARSENUMBERS_THROWOVERFLOWUINT64EXCEPTION_OFFSET))();
		}

		static ::System::Int32 GrabInts(::System::Int32 BE3F68F3784A1BA6, ::System::ReadOnlySpan_1<::System::Char> F26414C46C419C55, ::System::Int32& A9C7618D29BF4DC0, ::System::Boolean BB5F5F1EFCB04093)
		{
			return ((::System::Int32(*)(::System::Int32, ::System::ReadOnlySpan_1<::System::Char>, ::System::Int32&, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_PARSENUMBERS_GRABINTS_OFFSET))(BE3F68F3784A1BA6, F26414C46C419C55, A9C7618D29BF4DC0, BB5F5F1EFCB04093);
		}

		static ::System::Int64 GrabLongs(::System::Int32 BE3F68F3784A1BA6, ::System::ReadOnlySpan_1<::System::Char> F26414C46C419C55, ::System::Int32& A9C7618D29BF4DC0, ::System::Boolean BB5F5F1EFCB04093)
		{
			return ((::System::Int64(*)(::System::Int32, ::System::ReadOnlySpan_1<::System::Char>, ::System::Int32&, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_PARSENUMBERS_GRABLONGS_OFFSET))(BE3F68F3784A1BA6, F26414C46C419C55, A9C7618D29BF4DC0, BB5F5F1EFCB04093);
		}

		static ::System::Int64 StringToLong_1(::System::ReadOnlySpan_1<::System::Char> F26414C46C419C55, ::System::Int32 BE3F68F3784A1BA6, ::System::Int32 A7D557BFE69CBB13)
		{
			return ((::System::Int64(*)(::System::ReadOnlySpan_1<::System::Char>, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_PARSENUMBERS_STRINGTOLONG_1_OFFSET))(F26414C46C419C55, BE3F68F3784A1BA6, A7D557BFE69CBB13);
		}

		static ::System::Void ThrowOverflowInt32Exception()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + SYSTEM_PARSENUMBERS_THROWOVERFLOWINT32EXCEPTION_OFFSET))();
		}

		static ::System::Void ThrowOverflowInt64Exception()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + SYSTEM_PARSENUMBERS_THROWOVERFLOWINT64EXCEPTION_OFFSET))();
		}

		static ::System::Void EatWhiteSpace(::System::ReadOnlySpan_1<::System::Char> F26414C46C419C55, ::System::Int32& A9C7618D29BF4DC0)
		{
			return ((::System::Void(*)(::System::ReadOnlySpan_1<::System::Char>, ::System::Int32&))((::PBYTE)hIl2Cpp + SYSTEM_PARSENUMBERS_EATWHITESPACE_OFFSET))(F26414C46C419C55, A9C7618D29BF4DC0);
		}
	};
}
