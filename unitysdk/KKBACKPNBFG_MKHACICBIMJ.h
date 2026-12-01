#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class KKBACKPNBFG_FHIGLHBCHKH;

#define KKBACKPNBFG_MKHACICBIMJ_KKHBJKCAGKL_OFFSET UNITYSDK_OFFSET(0x15944000)
#define KKBACKPNBFG_MKHACICBIMJ__CTOR_OFFSET UNITYSDK_OFFSET(0x15943FF0)

inline static constexpr unsigned int KKBACKPNBFG_MKHACICBIMJ_TypeDefinitionIndex = 53094;

class KKBACKPNBFG_MKHACICBIMJ : public ::System::Object
{
public:
	::KKBACKPNBFG_FHIGLHBCHKH* FKJKLFMLNDC; // 0x10
	::System::Int32 BIOCAHKFBAA; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KKBACKPNBFG_MKHACICBIMJ__CTOR_OFFSET))(this);
	}

	::System::Void KKHBJKCAGKL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KKBACKPNBFG_MKHACICBIMJ_KKHBJKCAGKL_OFFSET))(this);
	}
};
