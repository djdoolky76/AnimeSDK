#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/Entities/FishState.h"
#include "unitysdk/miHoYo/HYG/RepSerializeDeltaContext.h"

namespace System { class String; }
namespace miHoYo::HYG { class RepSerializeContext; }

#define F6DF232D0BA59D3F_A1348E229CCFC584_OFFSET UNITYSDK_OFFSET(0x8B5F1C0)
#define F6DF232D0BA59D3F_A3B2AC290CF6DAFE_OFFSET UNITYSDK_OFFSET(0x8B5DFC0)
#define F6DF232D0BA59D3F_A82571723D1E20A2_OFFSET UNITYSDK_OFFSET(0x8B5FEF0)
#define F6DF232D0BA59D3F_B07322D424DBF12C_OFFSET UNITYSDK_OFFSET(0x8B5FF00)
#define F6DF232D0BA59D3F_B629189BA2DF58E9_OFFSET UNITYSDK_OFFSET(0x8B5DC90)
#define F6DF232D0BA59D3F_BCDFC59ACF570A8C_OFFSET UNITYSDK_OFFSET(0x8B5DBD0)
#define F6DF232D0BA59D3F_E851F6771EC33B1A_OFFSET UNITYSDK_OFFSET(0x8B5E440)
#define F6DF232D0BA59D3F_E98D5D3DFCCE7368_OFFSET UNITYSDK_OFFSET(0x8B5F4A0)
#define F6DF232D0BA59D3F_F50FA0F78711FA2F_OFFSET UNITYSDK_OFFSET(0x8B5DC80)
#define F6DF232D0BA59D3F__CTOR_OFFSET UNITYSDK_OFFSET(0x8B5DBC0)

inline static constexpr unsigned int F6DF232D0BA59D3F_TypeDefinitionIndex = 20565;

class F6DF232D0BA59D3F : public ::System::Object
{
public:
	::System::Int32 B70A130E8279A203; // 0x10
	::System::Boolean B9576409B7161CD0; // 0x14
	::System::Boolean E0A31D903AC375A6; // 0x15
	::System::Byte _padding0[0x2];
	::System::UInt64 F48919B7B5C7AE62; // 0x18
	::UnityEngine::Vector3 E4E36A82DDBE41CE; // 0x20
	::System::Single BF013FD690C9E31C; // 0x2C
	::UnityEngine::Vector3 B0FD6B2C42FE7299; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F6DF232D0BA59D3F__CTOR_OFFSET))(this);
	}

	::System::Void BCDFC59ACF570A8C()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F6DF232D0BA59D3F_BCDFC59ACF570A8C_OFFSET))(this);
	}

	::System::String* F50FA0F78711FA2F()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + F6DF232D0BA59D3F_F50FA0F78711FA2F_OFFSET))(this);
	}

	::System::Void B629189BA2DF58E9(::miHoYo::HYG::RepSerializeContext* B3A520062982CAA4)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + F6DF232D0BA59D3F_B629189BA2DF58E9_OFFSET))(this, B3A520062982CAA4);
	}

	::System::String* A3B2AC290CF6DAFE()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + F6DF232D0BA59D3F_A3B2AC290CF6DAFE_OFFSET))(this);
	}

	::System::Boolean E851F6771EC33B1A(::miHoYo::HYG::RepSerializeDeltaContext F54CE100B945EAEA, ::System::Boolean E47D7FF7C3DAACC7)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::RepSerializeDeltaContext, ::System::Boolean))((::PBYTE)hIl2Cpp + F6DF232D0BA59D3F_E851F6771EC33B1A_OFFSET))(this, F54CE100B945EAEA, E47D7FF7C3DAACC7);
	}

	::System::Void A1348E229CCFC584(::miHoYo::HYG::RepSerializeContext* B3A520062982CAA4)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + F6DF232D0BA59D3F_A1348E229CCFC584_OFFSET))(this, B3A520062982CAA4);
	}

	::System::Void E98D5D3DFCCE7368(::miHoYo::HYG::RepSerializeContext* B8025DF1FB0FB262)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + F6DF232D0BA59D3F_E98D5D3DFCCE7368_OFFSET))(this, B8025DF1FB0FB262);
	}

	::System::Void A82571723D1E20A2(::miHoYo::HYG::Entities::FishState E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::FishState))((::PBYTE)hIl2Cpp + F6DF232D0BA59D3F_A82571723D1E20A2_OFFSET))(this, E195662459BB85EA);
	}

	::miHoYo::HYG::Entities::FishState B07322D424DBF12C()
	{
		return ((::miHoYo::HYG::Entities::FishState(*)(::PVOID))((::PBYTE)hIl2Cpp + F6DF232D0BA59D3F_B07322D424DBF12C_OFFSET))(this);
	}
};
