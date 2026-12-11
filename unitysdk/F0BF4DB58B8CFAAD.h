#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/F007DC6D2BF25E2A.h"
#include "unitysdk/miHoYo/HYG/RepSerializeDeltaContext.h"

namespace miHoYo::HYG { class RepSerializeContext; }

#define F0BF4DB58B8CFAAD_A065DA9BB47CE6C8_OFFSET UNITYSDK_OFFSET(0xBF8AD70)
#define F0BF4DB58B8CFAAD_A1348E229CCFC584_OFFSET UNITYSDK_OFFSET(0xBF8AD80)
#define F0BF4DB58B8CFAAD_B629189BA2DF58E9_OFFSET UNITYSDK_OFFSET(0xBF8A690)
#define F0BF4DB58B8CFAAD_B650ACE8501146C0_OFFSET UNITYSDK_OFFSET(0xBF8A660)
#define F0BF4DB58B8CFAAD_BF059645030B5900_OFFSET UNITYSDK_OFFSET(0xBF8AD60)
#define F0BF4DB58B8CFAAD_E689371273797693_OFFSET UNITYSDK_OFFSET(0xBF8A290)
#define F0BF4DB58B8CFAAD_E851F6771EC33B1A_OFFSET UNITYSDK_OFFSET(0xBF8A800)
#define F0BF4DB58B8CFAAD_E98D5D3DFCCE7368_OFFSET UNITYSDK_OFFSET(0xBF8A2A0)
#define F0BF4DB58B8CFAAD__CTOR_OFFSET UNITYSDK_OFFSET(0xBF8AD50)

inline static constexpr unsigned int F0BF4DB58B8CFAAD_TypeDefinitionIndex = 11252;

class F0BF4DB58B8CFAAD : public ::F007DC6D2BF25E2A
{
public:
	::System::Double E7273289D1BF296C; // 0x10
	::System::Double AFA1775FD266E7B5; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F0BF4DB58B8CFAAD__CTOR_OFFSET))(this);
	}

	::System::Void E689371273797693(::miHoYo::HYG::RepSerializeContext* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + F0BF4DB58B8CFAAD_E689371273797693_OFFSET))(this, BB578268137759BE);
	}

	::System::Void E98D5D3DFCCE7368(::miHoYo::HYG::RepSerializeContext* B8025DF1FB0FB262)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + F0BF4DB58B8CFAAD_E98D5D3DFCCE7368_OFFSET))(this, B8025DF1FB0FB262);
	}

	::System::Boolean B650ACE8501146C0(::miHoYo::HYG::RepSerializeDeltaContext BB578268137759BE, ::System::Boolean E69A57FE9294A46A)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::RepSerializeDeltaContext, ::System::Boolean))((::PBYTE)hIl2Cpp + F0BF4DB58B8CFAAD_B650ACE8501146C0_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
	}

	::System::Void B629189BA2DF58E9(::miHoYo::HYG::RepSerializeContext* B3A520062982CAA4)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + F0BF4DB58B8CFAAD_B629189BA2DF58E9_OFFSET))(this, B3A520062982CAA4);
	}

	::System::Boolean E851F6771EC33B1A(::miHoYo::HYG::RepSerializeDeltaContext F54CE100B945EAEA, ::System::Boolean E47D7FF7C3DAACC7)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::RepSerializeDeltaContext, ::System::Boolean))((::PBYTE)hIl2Cpp + F0BF4DB58B8CFAAD_E851F6771EC33B1A_OFFSET))(this, F54CE100B945EAEA, E47D7FF7C3DAACC7);
	}

	::System::Void BF059645030B5900(::miHoYo::HYG::RepSerializeContext* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + F0BF4DB58B8CFAAD_BF059645030B5900_OFFSET))(this, BB578268137759BE);
	}

	::System::Void A065DA9BB47CE6C8(::miHoYo::HYG::RepSerializeContext* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + F0BF4DB58B8CFAAD_A065DA9BB47CE6C8_OFFSET))(this, BB578268137759BE);
	}

	::System::Void A1348E229CCFC584(::miHoYo::HYG::RepSerializeContext* B3A520062982CAA4)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + F0BF4DB58B8CFAAD_A1348E229CCFC584_OFFSET))(this, B3A520062982CAA4);
	}
};
