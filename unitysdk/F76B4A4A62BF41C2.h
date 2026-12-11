#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/FaceDir.h"
#include "unitysdk/miHoYo/HYG/RepSerializeDeltaContext.h"

namespace miHoYo::HYG { class RepSerializeContext; }

#define F76B4A4A62BF41C2_A1348E229CCFC584_OFFSET UNITYSDK_OFFSET(0x8D6BE20)
#define F76B4A4A62BF41C2_AD07DB8774FB51DC_OFFSET UNITYSDK_OFFSET(0x8D6B520)
#define F76B4A4A62BF41C2_B629189BA2DF58E9_OFFSET UNITYSDK_OFFSET(0x8D6B3B0)
#define F76B4A4A62BF41C2_E851F6771EC33B1A_OFFSET UNITYSDK_OFFSET(0x8D6B530)
#define F76B4A4A62BF41C2_E98D5D3DFCCE7368_OFFSET UNITYSDK_OFFSET(0x8D6BA70)
#define F76B4A4A62BF41C2_F4046C6FCB704C2C_OFFSET UNITYSDK_OFFSET(0x8D6B3A0)
#define F76B4A4A62BF41C2_F9F7B2FD87445509_OFFSET UNITYSDK_OFFSET(0x8D6BF60)
#define F76B4A4A62BF41C2__CTOR_OFFSET UNITYSDK_OFFSET(0x8D6B390)

inline static constexpr unsigned int F76B4A4A62BF41C2_TypeDefinitionIndex = 21195;

class F76B4A4A62BF41C2 : public ::System::Object
{
public:
	::System::Int32 E95019A725BC8EA3; // 0x10
	::System::Int32 F99FEC0EB92101FE; // 0x14

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F76B4A4A62BF41C2__CTOR_OFFSET))(this);
	}

	::miHoYo::HYG::FaceDir F4046C6FCB704C2C()
	{
		return ((::miHoYo::HYG::FaceDir(*)(::PVOID))((::PBYTE)hIl2Cpp + F76B4A4A62BF41C2_F4046C6FCB704C2C_OFFSET))(this);
	}

	::System::Void B629189BA2DF58E9(::miHoYo::HYG::RepSerializeContext* B3A520062982CAA4)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + F76B4A4A62BF41C2_B629189BA2DF58E9_OFFSET))(this, B3A520062982CAA4);
	}

	::System::Void AD07DB8774FB51DC(::miHoYo::HYG::FaceDir E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::FaceDir))((::PBYTE)hIl2Cpp + F76B4A4A62BF41C2_AD07DB8774FB51DC_OFFSET))(this, E195662459BB85EA);
	}

	::System::Boolean E851F6771EC33B1A(::miHoYo::HYG::RepSerializeDeltaContext F54CE100B945EAEA, ::System::Boolean E47D7FF7C3DAACC7)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::RepSerializeDeltaContext, ::System::Boolean))((::PBYTE)hIl2Cpp + F76B4A4A62BF41C2_E851F6771EC33B1A_OFFSET))(this, F54CE100B945EAEA, E47D7FF7C3DAACC7);
	}

	::System::Void E98D5D3DFCCE7368(::miHoYo::HYG::RepSerializeContext* B8025DF1FB0FB262)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + F76B4A4A62BF41C2_E98D5D3DFCCE7368_OFFSET))(this, B8025DF1FB0FB262);
	}

	::System::Void A1348E229CCFC584(::miHoYo::HYG::RepSerializeContext* B3A520062982CAA4)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + F76B4A4A62BF41C2_A1348E229CCFC584_OFFSET))(this, B3A520062982CAA4);
	}

	::System::Void F9F7B2FD87445509()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F76B4A4A62BF41C2_F9F7B2FD87445509_OFFSET))(this);
	}
};
