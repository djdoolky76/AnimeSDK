#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MMGJEBEFLCG.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Object; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define PAAIINNMIHM_GCPIKIAMLOC_JFPBCMKFEKL_OFFSET UNITYSDK_OFFSET(0x7BB4B0)
#define PAAIINNMIHM_GCPIKIAMLOC_JPFGBNOBKBD_OFFSET UNITYSDK_OFFSET(0x7BB510)

inline static constexpr unsigned int PAAIINNMIHM_GCPIKIAMLOC_TypeDefinitionIndex = 73780;

struct alignas(8) PAAIINNMIHM_GCPIKIAMLOC
{
	::System::Int32 JEKAECIJAFO; // 0x10
	::System::Int32 GNCOJONNMEK; // 0x14
	::System::String* JBMIGGKNMMM; // 0x18
	::System::String* NGPODGLHJCJ; // 0x20
	::System::String* PIBOPPBCCEH; // 0x28
	::System::Int32 DJKHHFLNAPM; // 0x30
	::System::Int32 ANCJIPLOCIP; // 0x34
	::System::Int32 JHHKEMMPGOD; // 0x38
	::System::Byte _padding0[0x4];
	::System::Collections::Generic::List_1<::System::String*>* GMNPPBBEDLB; // 0x40
	::System::Collections::Generic::List_1<::System::Int32>* IMJJHDJAPCO; // 0x48
	::System::Collections::Generic::List_1<::System::String*>* MDDOBIFGKOA; // 0x50
	::System::Collections::Generic::List_1<::System::String*>* EPJEJHNHGJB; // 0x58
	::System::Collections::Generic::List_1<::System::Int32>* OCMIMKCFNAP; // 0x60
	::System::Collections::Generic::List_1<::System::Int32>* JFACDCLDCIJ; // 0x68
	::System::Collections::Generic::List_1<::System::Int32>* KAECDILGGKF; // 0x70
	::System::Int32 KLKLJIIPCJP; // 0x78
	::System::Boolean JMECBOEIJBP; // 0x7C
	::System::Boolean OMMDOCJPPCN; // 0x7D
	::System::Boolean LFOJFHPJCED; // 0x7E
	::System::Boolean JKEDEAGEOPD; // 0x7F
	::System::Boolean IMKAPCGAMCI; // 0x80
	::System::Boolean FPOOGLDMGOE; // 0x81
	::System::Byte _padding1[0x6];
	::System::String* ALEHHKMBFOI; // 0x88
	::System::Int32 KHLGBBCGAAP; // 0x90
	::System::Nullable_1<::MMGJEBEFLCG> LDEICPINMCE; // 0x94
	::System::Int32 FIOAKBFJFLP; // 0x9C
	::System::Int32 FMJNOHJDNFN; // 0xA0
	::System::Byte _padding2[0x4];
	::System::String* ILJLLOPCKFD; // 0xA8
	::System::Boolean IGAGDLJDHFD; // 0xB0
	::System::Boolean AJLIMGMBDPO; // 0xB1
	::System::Boolean EGHGPHLBPDA; // 0xB2
	::System::Byte _padding3[0x5];
	::System::Action_1<::System::Object*>* IMPGMCHCDIO; // 0xB8

	::System::Boolean JFPBCMKFEKL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PAAIINNMIHM_GCPIKIAMLOC_JFPBCMKFEKL_OFFSET))(this);
	}

	::System::Boolean JPFGBNOBKBD(::System::Int32 BOFJBEPAEAM)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PAAIINNMIHM_GCPIKIAMLOC_JPFGBNOBKBD_OFFSET))(this, BOFJBEPAEAM);
	}
};
