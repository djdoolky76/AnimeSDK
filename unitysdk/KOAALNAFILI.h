#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AFJDNFAPGHK.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define KOAALNAFILI_BOAAEEPENNL_OFFSET UNITYSDK_OFFSET(0x18D62AB0)
#define KOAALNAFILI_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x18D62740)
#define KOAALNAFILI_GCBPCEEKCKB_OFFSET UNITYSDK_OFFSET(0x18D62970)
#define KOAALNAFILI_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x18D62BC0)
#define KOAALNAFILI_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x18D62D30)
#define KOAALNAFILI_NENCLCNECHM_OFFSET UNITYSDK_OFFSET(0x18D62830)
#define KOAALNAFILI_OLLMHNOINBL_OFFSET UNITYSDK_OFFSET(0x18D62BD0)
#define KOAALNAFILI__CTOR_OFFSET UNITYSDK_OFFSET(0x18D62730)

inline static constexpr unsigned int KOAALNAFILI_TypeDefinitionIndex = 17418;

class KOAALNAFILI : public ::System::Object
{
public:
	::AFJDNFAPGHK PCKGGOHFLAO; // 0x10
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x20
	::System::String* IJHOEPOKGFL; // 0x28
	::System::Int32 NJIOIGALGHN; // 0x30
	::System::Byte NALJFKDIGOE; // 0x34
	::System::Byte FAENICJPIJI; // 0x35
	::System::Byte _padding0[0x2];
	::System::Int32 MKBOALJNGDB; // 0x38
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x3C
	::System::Byte IBBLKMJBGBE; // 0x3D
	::System::Boolean MFLDBBAMFLL; // 0x3E

	::System::Void _ctor(::AFJDNFAPGHK PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::AFJDNFAPGHK, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + KOAALNAFILI__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KOAALNAFILI_DJOBENINBLG_OFFSET))(this);
	}

	::System::Int32 NENCLCNECHM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KOAALNAFILI_NENCLCNECHM_OFFSET))(this);
	}

	::System::Int32 GCBPCEEKCKB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KOAALNAFILI_GCBPCEEKCKB_OFFSET))(this);
	}

	::System::String* BOAAEEPENNL()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KOAALNAFILI_BOAAEEPENNL_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + KOAALNAFILI_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean OLLMHNOINBL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + KOAALNAFILI_OLLMHNOINBL_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + KOAALNAFILI_LHFANFEPJHL_OFFSET))(this);
	}
};
