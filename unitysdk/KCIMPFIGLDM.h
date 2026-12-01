#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/System/Object.h"

#define KCIMPFIGLDM_ACEAPANBGGF_OFFSET UNITYSDK_OFFSET(0x16B828F0)
#define KCIMPFIGLDM_CMOCBMENHPJ_OFFSET UNITYSDK_OFFSET(0x16B82940)
#define KCIMPFIGLDM_FBMLBEEGNDE_OFFSET UNITYSDK_OFFSET(0x16B82830)
#define KCIMPFIGLDM_FNDFFACMIJO_OFFSET UNITYSDK_OFFSET(0x16B82880)
#define KCIMPFIGLDM_IKCBLFNGNEF_OFFSET UNITYSDK_OFFSET(0x16B82780)
#define KCIMPFIGLDM__CTOR_OFFSET UNITYSDK_OFFSET(0x16B82770)

inline static constexpr unsigned int KCIMPFIGLDM_TypeDefinitionIndex = 44046;

class KCIMPFIGLDM : public ::System::Object
{
public:
	::System::Int32 OEFHJDNDKKC; // 0x10
	::System::Int32 JHLDNLGMCLM; // 0x14
	::System::Nullable_1<::System::Single> JICGJFOHFKD; // 0x18
	::System::Int32 FJBLFJEJIND; // 0x20
	::System::Nullable_1<::System::Single> FBGMCPJBBBE; // 0x24
	::System::Int32 HNKPIJBBEMN; // 0x2C
	::System::Int32 NEHCFJOIMHL; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KCIMPFIGLDM__CTOR_OFFSET))(this);
	}

	::System::Single IKCBLFNGNEF()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + KCIMPFIGLDM_IKCBLFNGNEF_OFFSET))(this);
	}

	::System::Single FBMLBEEGNDE()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + KCIMPFIGLDM_FBMLBEEGNDE_OFFSET))(this);
	}

	::System::Single FNDFFACMIJO()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + KCIMPFIGLDM_FNDFFACMIJO_OFFSET))(this);
	}

	::System::Single ACEAPANBGGF()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + KCIMPFIGLDM_ACEAPANBGGF_OFFSET))(this);
	}

	::System::Single CMOCBMENHPJ()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + KCIMPFIGLDM_CMOCBMENHPJ_OFFSET))(this);
	}
};
