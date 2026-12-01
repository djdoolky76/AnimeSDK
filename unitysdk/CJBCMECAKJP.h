#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ALNHHIMJGDM.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define CJBCMECAKJP_DCGPIJAKJJL_OFFSET UNITYSDK_OFFSET(0x149D8800)
#define CJBCMECAKJP_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x149D8D00)
#define CJBCMECAKJP_FANOOLFGOLM_OFFSET UNITYSDK_OFFSET(0x149D8AD0)
#define CJBCMECAKJP_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x149D8CF0)
#define CJBCMECAKJP_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x149D87F0)
#define CJBCMECAKJP_LIDILJPDPNP_OFFSET UNITYSDK_OFFSET(0x149D8BE0)
#define CJBCMECAKJP__CTOR_OFFSET UNITYSDK_OFFSET(0x149D87E0)

inline static constexpr unsigned int CJBCMECAKJP_TypeDefinitionIndex = 16727;

class CJBCMECAKJP : public ::System::Object
{
public:
	::System::String* LLONOGLKAJI; // 0x10
	::System::String* ODILLILLEFM; // 0x18
	::System::Collections::Generic::List_1<::System::Int32>* DBBPBFKCHMH; // 0x20
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x28
	::ALNHHIMJGDM PCKGGOHFLAO; // 0x30
	::System::Byte IBBLKMJBGBE; // 0x40
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x41
	::System::Byte FAENICJPIJI; // 0x42

	::System::Void _ctor(::ALNHHIMJGDM PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::ALNHHIMJGDM, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + CJBCMECAKJP__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CJBCMECAKJP_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::System::Int32>* DCGPIJAKJJL()
	{
		return ((::System::Collections::Generic::List_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + CJBCMECAKJP_DCGPIJAKJJL_OFFSET))(this);
	}

	::System::String* FANOOLFGOLM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CJBCMECAKJP_FANOOLFGOLM_OFFSET))(this);
	}

	::System::String* LIDILJPDPNP()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CJBCMECAKJP_LIDILJPDPNP_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + CJBCMECAKJP_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CJBCMECAKJP_DJOBENINBLG_OFFSET))(this);
	}
};
