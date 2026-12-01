#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PAGLIECHLFI.h"
#include "unitysdk/PMLKMDCLHPG.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/ValueTuple_2.h"

class DCALDBAGMKK;
class FHNIPFDINED;
namespace System { class String; }
namespace System { template <typename T1, typename T2> class Action_2; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define JBPGCMIAOBI_BGGFDNKGAOD_OFFSET UNITYSDK_OFFSET(0x14C1ECE0)
#define JBPGCMIAOBI_BLHCEKEPAKP_OFFSET UNITYSDK_OFFSET(0x14C1E200)
#define JBPGCMIAOBI_BONPOCJKGLJ_OFFSET UNITYSDK_OFFSET(0x14C1EC90)
#define JBPGCMIAOBI_BPCPOBNFHKL_OFFSET UNITYSDK_OFFSET(0x14C1E1B0)
#define JBPGCMIAOBI_FPLLCKLAHNJ_OFFSET UNITYSDK_OFFSET(0x14C1EBB0)
#define JBPGCMIAOBI_ILHNLFHNLCJ_OFFSET UNITYSDK_OFFSET(0x14C1E350)
#define JBPGCMIAOBI_JLJHDJEKHCG_OFFSET UNITYSDK_OFFSET(0x14C1E1A0)
#define JBPGCMIAOBI_LINFPFGEGOE_OFFSET UNITYSDK_OFFSET(0x14C1EBF0)
#define JBPGCMIAOBI_LJJNIIMMNGK_OFFSET UNITYSDK_OFFSET(0x14C1EAB0)
#define JBPGCMIAOBI_LKEMHJCNCEI_OFFSET UNITYSDK_OFFSET(0x14C1EE00)
#define JBPGCMIAOBI__CTOR_OFFSET UNITYSDK_OFFSET(0x14C1E100)

inline static constexpr unsigned int JBPGCMIAOBI_TypeDefinitionIndex = 72246;

class JBPGCMIAOBI : public ::System::Object
{
public:
	::FHNIPFDINED* JGBPABDFEDI; // 0x10
	::System::Collections::Generic::IEnumerable_1<::PMLKMDCLHPG>* BLMIGJKHAPC; // 0x18
	::DCALDBAGMKK* BKFFFLMAPJD; // 0x20
	::System::Action_2<::System::Int32, ::System::Boolean>* LGKAPKALMGH; // 0x28
	::System::Boolean OJADCLGLPIG; // 0x30
	::System::Byte _padding0[0x3];
	::System::Int32 JNNHCJHIPMH; // 0x34
	::PAGLIECHLFI CEGECAFPEJO; // 0x38

	::System::Void _ctor(::DCALDBAGMKK* GGPPBNMIHCD, ::FHNIPFDINED* HOIGNEBMJHI, ::PAGLIECHLFI OBNNFBBENHA, ::System::Boolean CBEPLMILMPH, ::System::Action_2<::System::Int32, ::System::Boolean>* GBFBOHMBCDE)
	{
		return ((::System::Void(*)(::PVOID, ::DCALDBAGMKK*, ::FHNIPFDINED*, ::PAGLIECHLFI, ::System::Boolean, ::System::Action_2<::System::Int32, ::System::Boolean>*))((::PBYTE)hIl2Cpp + JBPGCMIAOBI__CTOR_OFFSET))(this, GGPPBNMIHCD, HOIGNEBMJHI, OBNNFBBENHA, CBEPLMILMPH, GBFBOHMBCDE);
	}

	::System::Boolean JLJHDJEKHCG()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + JBPGCMIAOBI_JLJHDJEKHCG_OFFSET))(this);
	}

	::System::Boolean BPCPOBNFHKL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + JBPGCMIAOBI_BPCPOBNFHKL_OFFSET))(this);
	}

	::System::Int32 BLHCEKEPAKP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JBPGCMIAOBI_BLHCEKEPAKP_OFFSET))(this);
	}

	::System::ValueTuple_2<::System::String*, ::System::String*> ILHNLFHNLCJ()
	{
		return ((::System::ValueTuple_2<::System::String*, ::System::String*>(*)(::PVOID))((::PBYTE)hIl2Cpp + JBPGCMIAOBI_ILHNLFHNLCJ_OFFSET))(this);
	}

	::System::String* LJJNIIMMNGK()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JBPGCMIAOBI_LJJNIIMMNGK_OFFSET))(this);
	}

	::System::Boolean FPLLCKLAHNJ()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + JBPGCMIAOBI_FPLLCKLAHNJ_OFFSET))(this);
	}

	::System::String* LINFPFGEGOE()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JBPGCMIAOBI_LINFPFGEGOE_OFFSET))(this);
	}

	::System::String* BONPOCJKGLJ()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JBPGCMIAOBI_BONPOCJKGLJ_OFFSET))(this);
	}

	::System::Boolean BGGFDNKGAOD()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + JBPGCMIAOBI_BGGFDNKGAOD_OFFSET))(this);
	}

	::System::Void LKEMHJCNCEI(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + JBPGCMIAOBI_LKEMHJCNCEI_OFFSET))(this, HNKPIJBBEMN);
	}
};
