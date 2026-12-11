#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/GameplayEvents/IGameplayEventCustomData.h"
#include "unitysdk/miHoYo/HYG/RepSerializeDeltaContext.h"

namespace Proto { class CookExtraInfo; }
namespace miHoYo::HYG { class RepSerializeContext; }

#define F0E92A61AC807505_A065DA9BB47CE6C8_OFFSET UNITYSDK_OFFSET(0xB302CB0)
#define F0E92A61AC807505_A1348E229CCFC584_OFFSET UNITYSDK_OFFSET(0xB302C00)
#define F0E92A61AC807505_B629189BA2DF58E9_OFFSET UNITYSDK_OFFSET(0xB302A50)
#define F0E92A61AC807505_B650ACE8501146C0_OFFSET UNITYSDK_OFFSET(0xB302BA0)
#define F0E92A61AC807505_BCDFC59ACF570A8C_OFFSET UNITYSDK_OFFSET(0xB302B00)
#define F0E92A61AC807505_BF059645030B5900_OFFSET UNITYSDK_OFFSET(0xB302A40)
#define F0E92A61AC807505_E689371273797693_OFFSET UNITYSDK_OFFSET(0xB302BF0)
#define F0E92A61AC807505_E851F6771EC33B1A_OFFSET UNITYSDK_OFFSET(0xB302D80)
#define F0E92A61AC807505_E98D5D3DFCCE7368_OFFSET UNITYSDK_OFFSET(0xB302CC0)
#define F0E92A61AC807505__CTOR_OFFSET UNITYSDK_OFFSET(0xB302BD0)

inline static constexpr unsigned int F0E92A61AC807505_TypeDefinitionIndex = 7097;

class F0E92A61AC807505 : public ::miHoYo::HYG::Entities::GameplayEvents::IGameplayEventCustomData
{
public:
	::Proto::CookExtraInfo* F3336E9DF460CE6E; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F0E92A61AC807505__CTOR_OFFSET))(this);
	}

	::System::Void BF059645030B5900(::miHoYo::HYG::RepSerializeContext* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + F0E92A61AC807505_BF059645030B5900_OFFSET))(this, BB578268137759BE);
	}

	::System::Void B629189BA2DF58E9(::miHoYo::HYG::RepSerializeContext* B3A520062982CAA4)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + F0E92A61AC807505_B629189BA2DF58E9_OFFSET))(this, B3A520062982CAA4);
	}

	::System::Void BCDFC59ACF570A8C()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F0E92A61AC807505_BCDFC59ACF570A8C_OFFSET))(this);
	}

	::System::Boolean B650ACE8501146C0(::miHoYo::HYG::RepSerializeDeltaContext BB578268137759BE, ::System::Boolean E69A57FE9294A46A)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::RepSerializeDeltaContext, ::System::Boolean))((::PBYTE)hIl2Cpp + F0E92A61AC807505_B650ACE8501146C0_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
	}

	::System::Void E689371273797693(::miHoYo::HYG::RepSerializeContext* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + F0E92A61AC807505_E689371273797693_OFFSET))(this, BB578268137759BE);
	}

	::System::Void A1348E229CCFC584(::miHoYo::HYG::RepSerializeContext* B3A520062982CAA4)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + F0E92A61AC807505_A1348E229CCFC584_OFFSET))(this, B3A520062982CAA4);
	}

	::System::Void A065DA9BB47CE6C8(::miHoYo::HYG::RepSerializeContext* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + F0E92A61AC807505_A065DA9BB47CE6C8_OFFSET))(this, BB578268137759BE);
	}

	::System::Void E98D5D3DFCCE7368(::miHoYo::HYG::RepSerializeContext* B8025DF1FB0FB262)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + F0E92A61AC807505_E98D5D3DFCCE7368_OFFSET))(this, B8025DF1FB0FB262);
	}

	::System::Boolean E851F6771EC33B1A(::miHoYo::HYG::RepSerializeDeltaContext F54CE100B945EAEA, ::System::Boolean E47D7FF7C3DAACC7)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::RepSerializeDeltaContext, ::System::Boolean))((::PBYTE)hIl2Cpp + F0E92A61AC807505_E851F6771EC33B1A_OFFSET))(this, F54CE100B945EAEA, E47D7FF7C3DAACC7);
	}
};
