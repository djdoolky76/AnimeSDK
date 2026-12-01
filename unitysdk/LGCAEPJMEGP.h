#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HBMJNBHDKKL.h"
#include "unitysdk/HEMFPGHNMEJ.h"

class JGPIJHJNJDK;
class LHIPAMELLGL;
class MAENKPLCODA;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define LGCAEPJMEGP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x1AFC1130)
#define LGCAEPJMEGP__CTOR_OFFSET UNITYSDK_OFFSET(0x1AFC0DB0)

inline static constexpr unsigned int LGCAEPJMEGP_TypeDefinitionIndex = 93136;

class LGCAEPJMEGP : public ::HEMFPGHNMEJ
{
public:
	::MAENKPLCODA* NOIPHOHNBMO; // 0x18
	::MAENKPLCODA* MIICMEHHOBE; // 0x20
	::System::Collections::Generic::List_1<::MAENKPLCODA*>* BOLGHIHDLIB; // 0x28
	::System::String* EONLNJLAPPB; // 0x30
	::System::String* HBECBIHICJP; // 0x38
	::System::String* OHIEBKFECMB; // 0x40
	::System::Boolean MFHPAKHOCEB; // 0x48
	::System::Boolean CMMKOOKDPJG; // 0x49
	::System::Boolean LOAHINFJNIA; // 0x4A
	::System::Boolean KNLEGPBCJNL; // 0x4B
	::System::Boolean BHOHNBEMIAB; // 0x4C
	::System::Boolean LGEKPPPGBHJ; // 0x4D
	::System::Byte _padding0[0x2];
	::System::Int32 NPCDPEJPFPO; // 0x50
	::HBMJNBHDKKL JFFLFCBOELH; // 0x54

	::System::Void _ctor(::JGPIJHJNJDK* PHHDCIKMJBO)
	{
		return ((::System::Void(*)(::PVOID, ::JGPIJHJNJDK*))((::PBYTE)hIl2Cpp + LGCAEPJMEGP__CTOR_OFFSET))(this, PHHDCIKMJBO);
	}

	::System::Void _ctor_1(::LHIPAMELLGL* PHHDCIKMJBO)
	{
		return ((::System::Void(*)(::PVOID, ::LHIPAMELLGL*))((::PBYTE)hIl2Cpp + LGCAEPJMEGP__CTOR_1_OFFSET))(this, PHHDCIKMJBO);
	}
};
