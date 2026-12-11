#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/F007DC6D2BF25E2A.h"
#include "unitysdk/miHoYo/HYG/RepSerializeDeltaContext.h"

namespace miHoYo::HYG { class RepSerializeContext; }

#define FC0528395FA5F832_A065DA9BB47CE6C8_OFFSET UNITYSDK_OFFSET(0xB373440)
#define FC0528395FA5F832_A1348E229CCFC584_OFFSET UNITYSDK_OFFSET(0xB3737B0)
#define FC0528395FA5F832_B629189BA2DF58E9_OFFSET UNITYSDK_OFFSET(0xB373320)
#define FC0528395FA5F832_B650ACE8501146C0_OFFSET UNITYSDK_OFFSET(0xB373AB0)
#define FC0528395FA5F832_BF059645030B5900_OFFSET UNITYSDK_OFFSET(0xB373450)
#define FC0528395FA5F832_E689371273797693_OFFSET UNITYSDK_OFFSET(0xB373460)
#define FC0528395FA5F832_E851F6771EC33B1A_OFFSET UNITYSDK_OFFSET(0xB373470)
#define FC0528395FA5F832_E98D5D3DFCCE7368_OFFSET UNITYSDK_OFFSET(0xB3738C0)
#define FC0528395FA5F832__CTOR_OFFSET UNITYSDK_OFFSET(0xB373AE0)

inline static constexpr unsigned int FC0528395FA5F832_TypeDefinitionIndex = 7248;

class FC0528395FA5F832 : public ::F007DC6D2BF25E2A
{
public:
	::System::Boolean ED143F251E04CD10; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FC0528395FA5F832__CTOR_OFFSET))(this);
	}

	::System::Void B629189BA2DF58E9(::miHoYo::HYG::RepSerializeContext* B3A520062982CAA4)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + FC0528395FA5F832_B629189BA2DF58E9_OFFSET))(this, B3A520062982CAA4);
	}

	::System::Void A065DA9BB47CE6C8(::miHoYo::HYG::RepSerializeContext* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + FC0528395FA5F832_A065DA9BB47CE6C8_OFFSET))(this, BB578268137759BE);
	}

	::System::Void BF059645030B5900(::miHoYo::HYG::RepSerializeContext* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + FC0528395FA5F832_BF059645030B5900_OFFSET))(this, BB578268137759BE);
	}

	::System::Void E689371273797693(::miHoYo::HYG::RepSerializeContext* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + FC0528395FA5F832_E689371273797693_OFFSET))(this, BB578268137759BE);
	}

	::System::Boolean E851F6771EC33B1A(::miHoYo::HYG::RepSerializeDeltaContext F54CE100B945EAEA, ::System::Boolean E47D7FF7C3DAACC7)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::RepSerializeDeltaContext, ::System::Boolean))((::PBYTE)hIl2Cpp + FC0528395FA5F832_E851F6771EC33B1A_OFFSET))(this, F54CE100B945EAEA, E47D7FF7C3DAACC7);
	}

	::System::Void A1348E229CCFC584(::miHoYo::HYG::RepSerializeContext* B3A520062982CAA4)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + FC0528395FA5F832_A1348E229CCFC584_OFFSET))(this, B3A520062982CAA4);
	}

	::System::Void E98D5D3DFCCE7368(::miHoYo::HYG::RepSerializeContext* B8025DF1FB0FB262)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + FC0528395FA5F832_E98D5D3DFCCE7368_OFFSET))(this, B8025DF1FB0FB262);
	}

	::System::Boolean B650ACE8501146C0(::miHoYo::HYG::RepSerializeDeltaContext BB578268137759BE, ::System::Boolean E69A57FE9294A46A)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::RepSerializeDeltaContext, ::System::Boolean))((::PBYTE)hIl2Cpp + FC0528395FA5F832_B650ACE8501146C0_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
	}
};
