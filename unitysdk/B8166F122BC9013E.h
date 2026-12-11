#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/RepSerializeDeltaContext.h"

namespace miHoYo::HYG { class RepSerializeContext; }

#define B8166F122BC9013E_A1348E229CCFC584_OFFSET UNITYSDK_OFFSET(0xC872220)
#define B8166F122BC9013E_B629189BA2DF58E9_OFFSET UNITYSDK_OFFSET(0xC872320)
#define B8166F122BC9013E_E851F6771EC33B1A_OFFSET UNITYSDK_OFFSET(0xC871C90)
#define B8166F122BC9013E_E98D5D3DFCCE7368_OFFSET UNITYSDK_OFFSET(0xC871FF0)
#define B8166F122BC9013E__CTOR_OFFSET UNITYSDK_OFFSET(0xC872430)

inline static constexpr unsigned int B8166F122BC9013E_TypeDefinitionIndex = 14591;

class B8166F122BC9013E : public ::System::Object
{
public:
	::System::Int32 FAC46FC1DF9B8F4B; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B8166F122BC9013E__CTOR_OFFSET))(this);
	}

	::System::Boolean E851F6771EC33B1A(::miHoYo::HYG::RepSerializeDeltaContext F54CE100B945EAEA, ::System::Boolean E47D7FF7C3DAACC7)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::RepSerializeDeltaContext, ::System::Boolean))((::PBYTE)hIl2Cpp + B8166F122BC9013E_E851F6771EC33B1A_OFFSET))(this, F54CE100B945EAEA, E47D7FF7C3DAACC7);
	}

	::System::Void E98D5D3DFCCE7368(::miHoYo::HYG::RepSerializeContext* B8025DF1FB0FB262)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + B8166F122BC9013E_E98D5D3DFCCE7368_OFFSET))(this, B8025DF1FB0FB262);
	}

	::System::Void A1348E229CCFC584(::miHoYo::HYG::RepSerializeContext* B3A520062982CAA4)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + B8166F122BC9013E_A1348E229CCFC584_OFFSET))(this, B3A520062982CAA4);
	}

	::System::Void B629189BA2DF58E9(::miHoYo::HYG::RepSerializeContext* B3A520062982CAA4)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + B8166F122BC9013E_B629189BA2DF58E9_OFFSET))(this, B3A520062982CAA4);
	}
};
