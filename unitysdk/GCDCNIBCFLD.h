#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JCOMMAABLBE.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define GCDCNIBCFLD_BFCONKIJEBC_OFFSET UNITYSDK_OFFSET(0x12D816F0)
#define GCDCNIBCFLD_IEOPCAGHLGN_OFFSET UNITYSDK_OFFSET(0x12D818C0)
#define GCDCNIBCFLD_KBLJCDICGEA_OFFSET UNITYSDK_OFFSET(0x12D81A20)

inline static constexpr unsigned int GCDCNIBCFLD_TypeDefinitionIndex = 59675;

class GCDCNIBCFLD : public ::System::Object
{
public:
	static ::System::String* BFCONKIJEBC(::JCOMMAABLBE LJJFLMPNFDB)
	{
		return ((::System::String*(*)(::JCOMMAABLBE))((::PBYTE)hIl2Cpp + GCDCNIBCFLD_BFCONKIJEBC_OFFSET))(LJJFLMPNFDB);
	}

	static ::System::Void IEOPCAGHLGN(::JCOMMAABLBE LJJFLMPNFDB, ::System::String* MCNEKGJFPEL)
	{
		return ((::System::Void(*)(::JCOMMAABLBE, ::System::String*))((::PBYTE)hIl2Cpp + GCDCNIBCFLD_IEOPCAGHLGN_OFFSET))(LJJFLMPNFDB, MCNEKGJFPEL);
	}

	static ::System::Void KBLJCDICGEA(::System::String* MCNEKGJFPEL, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>* OKBKENHEPGI)
	{
		return ((::System::Void(*)(::System::String*, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*))((::PBYTE)hIl2Cpp + GCDCNIBCFLD_KBLJCDICGEA_OFFSET))(MCNEKGJFPEL, OKBKENHEPGI);
	}
};
