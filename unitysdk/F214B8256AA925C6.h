#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/RepSerializeDeltaContext.h"

namespace miHoYo::HYG { class RepSerializeContext; }

#define F214B8256AA925C6_A1348E229CCFC584_OFFSET UNITYSDK_OFFSET(0xC1515B0)
#define F214B8256AA925C6_B629189BA2DF58E9_OFFSET UNITYSDK_OFFSET(0xC151170)
#define F214B8256AA925C6_E851F6771EC33B1A_OFFSET UNITYSDK_OFFSET(0xC151940)
#define F214B8256AA925C6_E98D5D3DFCCE7368_OFFSET UNITYSDK_OFFSET(0xC152C40)
#define F214B8256AA925C6_F9F7B2FD87445509_OFFSET UNITYSDK_OFFSET(0xC1510C0)

inline static constexpr unsigned int F214B8256AA925C6_TypeDefinitionIndex = 11747;

struct alignas(4) F214B8256AA925C6
{
	::System::UInt32 EFA5511DD0152B39; // 0x10
	::System::Byte _padding0[0x4];
	::System::UInt64 FC2E0E5650246D43; // 0x18
	::System::Int32 F6B468FD7D9DF218; // 0x20
	::System::Int32 E17A40003030F480; // 0x24
	::System::Int32 ED056A2ED3FB4BB4; // 0x28
	::UnityEngine::Vector3 EBA64255B435BA40; // 0x2C
	::UnityEngine::Vector3 A75A5E614FEB560E; // 0x38
	::System::Int32 BB49D4781895271E; // 0x44
	::System::Single F237A477A74F1C69; // 0x48
	::System::Byte E84752E98DD0A4D6; // 0x4C

	::System::Void F9F7B2FD87445509()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F214B8256AA925C6_F9F7B2FD87445509_OFFSET))(this);
	}

	::System::Void B629189BA2DF58E9(::miHoYo::HYG::RepSerializeContext* B3A520062982CAA4)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + F214B8256AA925C6_B629189BA2DF58E9_OFFSET))(this, B3A520062982CAA4);
	}

	::System::Void A1348E229CCFC584(::miHoYo::HYG::RepSerializeContext* B3A520062982CAA4)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + F214B8256AA925C6_A1348E229CCFC584_OFFSET))(this, B3A520062982CAA4);
	}

	::System::Boolean E851F6771EC33B1A(::miHoYo::HYG::RepSerializeDeltaContext F54CE100B945EAEA, ::System::Boolean E47D7FF7C3DAACC7)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::RepSerializeDeltaContext, ::System::Boolean))((::PBYTE)hIl2Cpp + F214B8256AA925C6_E851F6771EC33B1A_OFFSET))(this, F54CE100B945EAEA, E47D7FF7C3DAACC7);
	}

	::System::Void E98D5D3DFCCE7368(::miHoYo::HYG::RepSerializeContext* B8025DF1FB0FB262)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + F214B8256AA925C6_E98D5D3DFCCE7368_OFFSET))(this, B8025DF1FB0FB262);
	}
};
