#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/F007DC6D2BF25E2A.h"
#include "unitysdk/miHoYo/HYG/RepSerializeDeltaContext.h"

namespace miHoYo::HYG { class RepSerializeContext; }
namespace miHoYo::HYG::DataSharing { class BlackboardVar; }

#define FF7E9678DC81B8C7_A065DA9BB47CE6C8_OFFSET UNITYSDK_OFFSET(0xA70FC50)
#define FF7E9678DC81B8C7_A1348E229CCFC584_OFFSET UNITYSDK_OFFSET(0xA710020)
#define FF7E9678DC81B8C7_B629189BA2DF58E9_OFFSET UNITYSDK_OFFSET(0xA70FB40)
#define FF7E9678DC81B8C7_B650ACE8501146C0_OFFSET UNITYSDK_OFFSET(0xA70FC60)
#define FF7E9678DC81B8C7_BF059645030B5900_OFFSET UNITYSDK_OFFSET(0xA710010)
#define FF7E9678DC81B8C7_E689371273797693_OFFSET UNITYSDK_OFFSET(0xA710380)
#define FF7E9678DC81B8C7_E851F6771EC33B1A_OFFSET UNITYSDK_OFFSET(0xA70FC90)
#define FF7E9678DC81B8C7_E98D5D3DFCCE7368_OFFSET UNITYSDK_OFFSET(0xA710110)
#define FF7E9678DC81B8C7__CTOR_OFFSET UNITYSDK_OFFSET(0xA710340)

inline static constexpr unsigned int FF7E9678DC81B8C7_TypeDefinitionIndex = 25836;

class FF7E9678DC81B8C7 : public ::F007DC6D2BF25E2A
{
public:
	::miHoYo::HYG::DataSharing::BlackboardVar* ED143F251E04CD10; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FF7E9678DC81B8C7__CTOR_OFFSET))(this);
	}

	::System::Void B629189BA2DF58E9(::miHoYo::HYG::RepSerializeContext* B3A520062982CAA4)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + FF7E9678DC81B8C7_B629189BA2DF58E9_OFFSET))(this, B3A520062982CAA4);
	}

	::System::Void A065DA9BB47CE6C8(::miHoYo::HYG::RepSerializeContext* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + FF7E9678DC81B8C7_A065DA9BB47CE6C8_OFFSET))(this, BB578268137759BE);
	}

	::System::Boolean B650ACE8501146C0(::miHoYo::HYG::RepSerializeDeltaContext BB578268137759BE, ::System::Boolean E69A57FE9294A46A)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::RepSerializeDeltaContext, ::System::Boolean))((::PBYTE)hIl2Cpp + FF7E9678DC81B8C7_B650ACE8501146C0_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
	}

	::System::Boolean E851F6771EC33B1A(::miHoYo::HYG::RepSerializeDeltaContext F54CE100B945EAEA, ::System::Boolean E47D7FF7C3DAACC7)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::RepSerializeDeltaContext, ::System::Boolean))((::PBYTE)hIl2Cpp + FF7E9678DC81B8C7_E851F6771EC33B1A_OFFSET))(this, F54CE100B945EAEA, E47D7FF7C3DAACC7);
	}

	::System::Void BF059645030B5900(::miHoYo::HYG::RepSerializeContext* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + FF7E9678DC81B8C7_BF059645030B5900_OFFSET))(this, BB578268137759BE);
	}

	::System::Void A1348E229CCFC584(::miHoYo::HYG::RepSerializeContext* B3A520062982CAA4)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + FF7E9678DC81B8C7_A1348E229CCFC584_OFFSET))(this, B3A520062982CAA4);
	}

	::System::Void E98D5D3DFCCE7368(::miHoYo::HYG::RepSerializeContext* B8025DF1FB0FB262)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + FF7E9678DC81B8C7_E98D5D3DFCCE7368_OFFSET))(this, B8025DF1FB0FB262);
	}

	::System::Void E689371273797693(::miHoYo::HYG::RepSerializeContext* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + FF7E9678DC81B8C7_E689371273797693_OFFSET))(this, BB578268137759BE);
	}
};
