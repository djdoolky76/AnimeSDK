#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PKIBFJGHMOE.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }

#define MNMCDJJKLBB_AEANLMLPLDD_OFFSET UNITYSDK_OFFSET(0x16BBCF50)
#define MNMCDJJKLBB_KBMCCJFGBFI_OFFSET UNITYSDK_OFFSET(0x16BBCB10)
#define MNMCDJJKLBB_KEEAOKKEBJL_OFFSET UNITYSDK_OFFSET(0x16BBCC10)
#define MNMCDJJKLBB_KMAKHHOFNLI_OFFSET UNITYSDK_OFFSET(0x16BBCC60)
#define MNMCDJJKLBB_LOJEEAKFABO_OFFSET UNITYSDK_OFFSET(0x16BBCE80)
#define MNMCDJJKLBB_NBKJJDCPCPM_OFFSET UNITYSDK_OFFSET(0x16BBCE20)
#define MNMCDJJKLBB_OPOLHDPGEMF_OFFSET UNITYSDK_OFFSET(0x16BBCC00)
#define MNMCDJJKLBB__CTOR_OFFSET UNITYSDK_OFFSET(0x16BBCB00)

inline static constexpr unsigned int MNMCDJJKLBB_TypeDefinitionIndex = 52789;

class MNMCDJJKLBB : public ::System::Object
{
public:
	::System::Action* JACIECKGMEI; // 0x10
	::PKIBFJGHMOE OCKLGLHNFKJ; // 0x18
	::System::Boolean INCJCEOHHAB; // 0x28
	::System::Boolean PICADHGBAGH; // 0x29
	::System::Byte _padding0[0x2];
	::System::Single LBLFKDKGJCB; // 0x2C
	::System::Single IOPPKOLOAGN; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MNMCDJJKLBB__CTOR_OFFSET))(this);
	}

	::System::Void KBMCCJFGBFI(::System::Action* ILCPBDJPKAA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + MNMCDJJKLBB_KBMCCJFGBFI_OFFSET))(this, ILCPBDJPKAA);
	}

	::System::Boolean OPOLHDPGEMF()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MNMCDJJKLBB_OPOLHDPGEMF_OFFSET))(this);
	}

	::System::Void KEEAOKKEBJL(::System::Boolean INCJCEOHHAB)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MNMCDJJKLBB_KEEAOKKEBJL_OFFSET))(this, INCJCEOHHAB);
	}

	::System::Void NBKJJDCPCPM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MNMCDJJKLBB_NBKJJDCPCPM_OFFSET))(this);
	}

	::System::Void LOJEEAKFABO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MNMCDJJKLBB_LOJEEAKFABO_OFFSET))(this);
	}

	::System::Void AEANLMLPLDD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MNMCDJJKLBB_AEANLMLPLDD_OFFSET))(this);
	}

	::System::Void KMAKHHOFNLI(::System::Boolean DKAKHGCJIBH)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MNMCDJJKLBB_KMAKHHOFNLI_OFFSET))(this, DKAKHGCJIBH);
	}
};
