#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/RepSerializeDeltaContext.h"

namespace miHoYo::HYG { class RepSerializeContext; }

#define F007DC6D2BF25E2A_A1348E229CCFC584_OFFSET UNITYSDK_OFFSET(0xA063030)
#define F007DC6D2BF25E2A_B629189BA2DF58E9_OFFSET UNITYSDK_OFFSET(0xA063170)
#define F007DC6D2BF25E2A_E851F6771EC33B1A_OFFSET UNITYSDK_OFFSET(0xA063210)
#define F007DC6D2BF25E2A_E98D5D3DFCCE7368_OFFSET UNITYSDK_OFFSET(0xA0630D0)
#define F007DC6D2BF25E2A__CTOR_OFFSET UNITYSDK_OFFSET(0xA063020)

inline static constexpr unsigned int F007DC6D2BF25E2A_TypeDefinitionIndex = 2454;

class F007DC6D2BF25E2A : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F007DC6D2BF25E2A__CTOR_OFFSET))(this);
	}

	::System::Void A1348E229CCFC584(::miHoYo::HYG::RepSerializeContext* B3A520062982CAA4)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + F007DC6D2BF25E2A_A1348E229CCFC584_OFFSET))(this, B3A520062982CAA4);
	}

	::System::Void E98D5D3DFCCE7368(::miHoYo::HYG::RepSerializeContext* B8025DF1FB0FB262)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + F007DC6D2BF25E2A_E98D5D3DFCCE7368_OFFSET))(this, B8025DF1FB0FB262);
	}

	::System::Void B629189BA2DF58E9(::miHoYo::HYG::RepSerializeContext* B3A520062982CAA4)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + F007DC6D2BF25E2A_B629189BA2DF58E9_OFFSET))(this, B3A520062982CAA4);
	}

	::System::Boolean E851F6771EC33B1A(::miHoYo::HYG::RepSerializeDeltaContext F54CE100B945EAEA, ::System::Boolean E47D7FF7C3DAACC7)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::RepSerializeDeltaContext, ::System::Boolean))((::PBYTE)hIl2Cpp + F007DC6D2BF25E2A_E851F6771EC33B1A_OFFSET))(this, F54CE100B945EAEA, E47D7FF7C3DAACC7);
	}
};
