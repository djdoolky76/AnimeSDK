#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JKBCLOKGCHK.h"
#include "unitysdk/APJFNLOBJMI.h"

class MFMJJPPCBLI;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define OGGIFABIJHN_BABJPNFJCDP_OFFSET UNITYSDK_OFFSET(0x195726B0)
#define OGGIFABIJHN_BENJJJILABC_OFFSET UNITYSDK_OFFSET(0x19572370)
#define OGGIFABIJHN_DFALCLMNKLD_OFFSET UNITYSDK_OFFSET(0x195728D0)
#define OGGIFABIJHN_LOICLFCHBMN_OFFSET UNITYSDK_OFFSET(0x19572740)
#define OGGIFABIJHN_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x19572830)
#define OGGIFABIJHN__CTOR_OFFSET UNITYSDK_OFFSET(0x19572240)

inline static constexpr unsigned int OGGIFABIJHN_TypeDefinitionIndex = 46294;

class OGGIFABIJHN : public ::JKBCLOKGCHK
{
public:
	::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Single>* DADHBNPCOOD; // 0xF0
	::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>* DODLACGEEMJ; // 0xF8

	::System::Void _ctor(::APJFNLOBJMI PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::APJFNLOBJMI, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + OGGIFABIJHN__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Void BENJJJILABC(::System::String* KKABHMOJBOE)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + OGGIFABIJHN_BENJJJILABC_OFFSET))(this, KKABHMOJBOE);
	}

	::System::Boolean BABJPNFJCDP(::System::String* HELNPEIGCPP)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + OGGIFABIJHN_BABJPNFJCDP_OFFSET))(this, HELNPEIGCPP);
	}

	::System::String* LOICLFCHBMN(::System::String* GJAIDBBKNBF)
	{
		return ((::System::String*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + OGGIFABIJHN_LOICLFCHBMN_OFFSET))(this, GJAIDBBKNBF);
	}

	::System::Void PJOICDKBJKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OGGIFABIJHN_PJOICDKBJKE_OFFSET))(this);
	}

	::System::Single DFALCLMNKLD(::System::String* BDHGOJCHJNA)
	{
		return ((::System::Single(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + OGGIFABIJHN_DFALCLMNKLD_OFFSET))(this, BDHGOJCHJNA);
	}
};
