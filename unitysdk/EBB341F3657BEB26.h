#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/F007DC6D2BF25E2A.h"
#include "unitysdk/miHoYo/HYG/RepSerializeDeltaContext.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG { class RepSerializeContext; }

#define EBB341F3657BEB26_A065DA9BB47CE6C8_OFFSET UNITYSDK_OFFSET(0xACC61B0)
#define EBB341F3657BEB26_A1348E229CCFC584_OFFSET UNITYSDK_OFFSET(0xACC5EF0)
#define EBB341F3657BEB26_B629189BA2DF58E9_OFFSET UNITYSDK_OFFSET(0xACC6040)
#define EBB341F3657BEB26_B650ACE8501146C0_OFFSET UNITYSDK_OFFSET(0xACC6700)
#define EBB341F3657BEB26_BF059645030B5900_OFFSET UNITYSDK_OFFSET(0xACC6740)
#define EBB341F3657BEB26_BF237D71814E0515_OFFSET UNITYSDK_OFFSET(0xACC5D50)
#define EBB341F3657BEB26_E1C46241775F892F_OFFSET UNITYSDK_OFFSET(0xACC5ED0)
#define EBB341F3657BEB26_E689371273797693_OFFSET UNITYSDK_OFFSET(0xACC6730)
#define EBB341F3657BEB26_E851F6771EC33B1A_OFFSET UNITYSDK_OFFSET(0xACC61C0)
#define EBB341F3657BEB26_E98D5D3DFCCE7368_OFFSET UNITYSDK_OFFSET(0xACC5930)
#define EBB341F3657BEB26__CCTOR_OFFSET UNITYSDK_OFFSET(0xACC5D30)
#define EBB341F3657BEB26__CTOR_OFFSET UNITYSDK_OFFSET(0xACC5CE0)

inline static constexpr unsigned int EBB341F3657BEB26_TypeDefinitionIndex = 4868;

class EBB341F3657BEB26 : public ::F007DC6D2BF25E2A
{
public:
	static ::System::Boolean* StaticGet_E75E62552BAEF7C8()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(EBB341F3657BEB26_TypeDefinitionIndex)->GetStaticField(0x7A21, 1);
	}
	::System::Collections::Generic::List_1<::System::Boolean>* F6FA849744C60398; // 0x10
	::System::Int32 F626F8637F9C4A9F; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EBB341F3657BEB26__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + EBB341F3657BEB26__CCTOR_OFFSET))();
	}

	::System::Void E98D5D3DFCCE7368(::miHoYo::HYG::RepSerializeContext* B8025DF1FB0FB262)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + EBB341F3657BEB26_E98D5D3DFCCE7368_OFFSET))(this, B8025DF1FB0FB262);
	}

	static ::System::Boolean BF237D71814E0515()
	{
		return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + EBB341F3657BEB26_BF237D71814E0515_OFFSET))();
	}

	::System::Boolean E1C46241775F892F()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + EBB341F3657BEB26_E1C46241775F892F_OFFSET))(this);
	}

	::System::Void A1348E229CCFC584(::miHoYo::HYG::RepSerializeContext* B3A520062982CAA4)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + EBB341F3657BEB26_A1348E229CCFC584_OFFSET))(this, B3A520062982CAA4);
	}

	::System::Void B629189BA2DF58E9(::miHoYo::HYG::RepSerializeContext* B3A520062982CAA4)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + EBB341F3657BEB26_B629189BA2DF58E9_OFFSET))(this, B3A520062982CAA4);
	}

	::System::Void A065DA9BB47CE6C8(::miHoYo::HYG::RepSerializeContext* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + EBB341F3657BEB26_A065DA9BB47CE6C8_OFFSET))(this, BB578268137759BE);
	}

	::System::Boolean E851F6771EC33B1A(::miHoYo::HYG::RepSerializeDeltaContext F54CE100B945EAEA, ::System::Boolean E47D7FF7C3DAACC7)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::RepSerializeDeltaContext, ::System::Boolean))((::PBYTE)hIl2Cpp + EBB341F3657BEB26_E851F6771EC33B1A_OFFSET))(this, F54CE100B945EAEA, E47D7FF7C3DAACC7);
	}

	::System::Boolean B650ACE8501146C0(::miHoYo::HYG::RepSerializeDeltaContext BB578268137759BE, ::System::Boolean E69A57FE9294A46A)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::RepSerializeDeltaContext, ::System::Boolean))((::PBYTE)hIl2Cpp + EBB341F3657BEB26_B650ACE8501146C0_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
	}

	::System::Void E689371273797693(::miHoYo::HYG::RepSerializeContext* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + EBB341F3657BEB26_E689371273797693_OFFSET))(this, BB578268137759BE);
	}

	::System::Void BF059645030B5900(::miHoYo::HYG::RepSerializeContext* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + EBB341F3657BEB26_BF059645030B5900_OFFSET))(this, BB578268137759BE);
	}
};
