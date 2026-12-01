#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/EANNBELEHBF.h"

class ICMBJLAAMMI;
class INAGBDDHHKF;
class PACOINAIIGI;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define IFENHCLLIOO_AHMEGHNHMHP_OFFSET UNITYSDK_OFFSET(0x16594330)
#define IFENHCLLIOO_CIILBMJDHDL_OFFSET UNITYSDK_OFFSET(0x16594140)
#define IFENHCLLIOO_DFGMNPCKBEB_OFFSET UNITYSDK_OFFSET(0x16594220)
#define IFENHCLLIOO_MPPBOOMLGLI_OFFSET UNITYSDK_OFFSET(0x16594580)
#define IFENHCLLIOO__CTOR_OFFSET UNITYSDK_OFFSET(0x16593F50)

inline static constexpr unsigned int IFENHCLLIOO_TypeDefinitionIndex = 47237;

class IFENHCLLIOO : public ::System::Object
{
public:
	::ICMBJLAAMMI* MIIPENOOGGB; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::String*, ::PACOINAIIGI*>* PJPJFMEOEIP; // 0x18
	::System::Collections::Generic::Dictionary_2<::System::String*, ::INAGBDDHHKF*>* BPKKABLMHEF; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IFENHCLLIOO__CTOR_OFFSET))(this);
	}

	::EANNBELEHBF AHMEGHNHMHP(::System::String* GOJEFHCBFOK, ::EANNBELEHBF PLAMFHPMFEN, ::EANNBELEHBF EBMCCACHMGH)
	{
		return ((::EANNBELEHBF(*)(::PVOID, ::System::String*, ::EANNBELEHBF, ::EANNBELEHBF))((::PBYTE)hIl2Cpp + IFENHCLLIOO_AHMEGHNHMHP_OFFSET))(this, GOJEFHCBFOK, PLAMFHPMFEN, EBMCCACHMGH);
	}

	::EANNBELEHBF MPPBOOMLGLI(::System::String* GOJEFHCBFOK, ::EANNBELEHBF PJDJEOFHLGM)
	{
		return ((::EANNBELEHBF(*)(::PVOID, ::System::String*, ::EANNBELEHBF))((::PBYTE)hIl2Cpp + IFENHCLLIOO_MPPBOOMLGLI_OFFSET))(this, GOJEFHCBFOK, PJDJEOFHLGM);
	}

	::System::Void DFGMNPCKBEB(::INAGBDDHHKF* EDAMBGCPGOD)
	{
		return ((::System::Void(*)(::PVOID, ::INAGBDDHHKF*))((::PBYTE)hIl2Cpp + IFENHCLLIOO_DFGMNPCKBEB_OFFSET))(this, EDAMBGCPGOD);
	}

	::System::Void CIILBMJDHDL(::PACOINAIIGI* EDAMBGCPGOD)
	{
		return ((::System::Void(*)(::PVOID, ::PACOINAIIGI*))((::PBYTE)hIl2Cpp + IFENHCLLIOO_CIILBMJDHDL_OFFSET))(this, EDAMBGCPGOD);
	}
};
