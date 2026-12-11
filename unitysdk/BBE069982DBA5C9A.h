#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/GameplayEvents/IGameplayEventCustomData.h"
#include "unitysdk/miHoYo/HYG/RepSerializeDeltaContext.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG { class RepSerializeContext; }

#define BBE069982DBA5C9A_A065DA9BB47CE6C8_OFFSET UNITYSDK_OFFSET(0xBDC7B10)
#define BBE069982DBA5C9A_A1348E229CCFC584_OFFSET UNITYSDK_OFFSET(0xBDC7190)
#define BBE069982DBA5C9A_AFFFF77A365BAFB7_OFFSET UNITYSDK_OFFSET(0xBDC7B00)
#define BBE069982DBA5C9A_B4148918A5FA62C4_OFFSET UNITYSDK_OFFSET(0xBDC6FB0)
#define BBE069982DBA5C9A_B629189BA2DF58E9_OFFSET UNITYSDK_OFFSET(0xBDC73E0)
#define BBE069982DBA5C9A_B650ACE8501146C0_OFFSET UNITYSDK_OFFSET(0xBDC8210)
#define BBE069982DBA5C9A_BCDFC59ACF570A8C_OFFSET UNITYSDK_OFFSET(0xBDC7330)
#define BBE069982DBA5C9A_BF059645030B5900_OFFSET UNITYSDK_OFFSET(0xBDC6FC0)
#define BBE069982DBA5C9A_BF237D71814E0515_OFFSET UNITYSDK_OFFSET(0xBDC6FF0)
#define BBE069982DBA5C9A_E02BE6439B86CC2C_OFFSET UNITYSDK_OFFSET(0xBDC7B20)
#define BBE069982DBA5C9A_E196135CF71C5660_OFFSET UNITYSDK_OFFSET(0xBDC6FE0)
#define BBE069982DBA5C9A_E31BAEAD5F80E9AD_OFFSET UNITYSDK_OFFSET(0xBDC8240)
#define BBE069982DBA5C9A_E689371273797693_OFFSET UNITYSDK_OFFSET(0xBDC6FD0)
#define BBE069982DBA5C9A_E851F6771EC33B1A_OFFSET UNITYSDK_OFFSET(0xBDC7B30)
#define BBE069982DBA5C9A_E98D5D3DFCCE7368_OFFSET UNITYSDK_OFFSET(0xBDC75D0)
#define BBE069982DBA5C9A_F3AB6E025EF0D2B4_OFFSET UNITYSDK_OFFSET(0xBDC7180)
#define BBE069982DBA5C9A_F8EAF909B7080E39_OFFSET UNITYSDK_OFFSET(0xBDC8260)
#define BBE069982DBA5C9A_FCDFEDF0A75798A3_OFFSET UNITYSDK_OFFSET(0xBDC8250)
#define BBE069982DBA5C9A__CCTOR_OFFSET UNITYSDK_OFFSET(0xBDC7AE0)
#define BBE069982DBA5C9A__CTOR_OFFSET UNITYSDK_OFFSET(0xBDC6F90)

inline static constexpr unsigned int BBE069982DBA5C9A_TypeDefinitionIndex = 10843;

class BBE069982DBA5C9A : public ::miHoYo::HYG::Entities::GameplayEvents::IGameplayEventCustomData
{
public:
	static ::System::Boolean* StaticGet_E75E62552BAEF7C8()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(BBE069982DBA5C9A_TypeDefinitionIndex)->GetStaticField(0x834C, 1);
	}
	::System::Collections::Generic::List_1<::System::UInt64>* B06B848D1B3B5F5F; // 0x10
	::System::UInt32 B40C79B7AF4BF56E; // 0x18
	::System::Boolean F57C41A6702785A1; // 0x1C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BBE069982DBA5C9A__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BBE069982DBA5C9A__CCTOR_OFFSET))();
	}

	::System::Boolean B4148918A5FA62C4()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BBE069982DBA5C9A_B4148918A5FA62C4_OFFSET))(this);
	}

	::System::Void BF059645030B5900(::miHoYo::HYG::RepSerializeContext* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + BBE069982DBA5C9A_BF059645030B5900_OFFSET))(this, BB578268137759BE);
	}

	::System::Void E689371273797693(::miHoYo::HYG::RepSerializeContext* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + BBE069982DBA5C9A_E689371273797693_OFFSET))(this, BB578268137759BE);
	}

	::System::Void E196135CF71C5660(::System::Boolean E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + BBE069982DBA5C9A_E196135CF71C5660_OFFSET))(this, E195662459BB85EA);
	}

	static ::System::Boolean BF237D71814E0515()
	{
		return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + BBE069982DBA5C9A_BF237D71814E0515_OFFSET))();
	}

	::miHoYo::HYG::Entities::GameplayEvents::IGameplayEventCustomData* F3AB6E025EF0D2B4()
	{
		return ((::miHoYo::HYG::Entities::GameplayEvents::IGameplayEventCustomData*(*)(::PVOID))((::PBYTE)hIl2Cpp + BBE069982DBA5C9A_F3AB6E025EF0D2B4_OFFSET))(this);
	}

	::System::Void A1348E229CCFC584(::miHoYo::HYG::RepSerializeContext* B3A520062982CAA4)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + BBE069982DBA5C9A_A1348E229CCFC584_OFFSET))(this, B3A520062982CAA4);
	}

	::System::Void BCDFC59ACF570A8C()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BBE069982DBA5C9A_BCDFC59ACF570A8C_OFFSET))(this);
	}

	::System::Void B629189BA2DF58E9(::miHoYo::HYG::RepSerializeContext* B3A520062982CAA4)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + BBE069982DBA5C9A_B629189BA2DF58E9_OFFSET))(this, B3A520062982CAA4);
	}

	::System::Void E98D5D3DFCCE7368(::miHoYo::HYG::RepSerializeContext* B8025DF1FB0FB262)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + BBE069982DBA5C9A_E98D5D3DFCCE7368_OFFSET))(this, B8025DF1FB0FB262);
	}

	::System::Void AFFFF77A365BAFB7(::System::Collections::Generic::List_1<::System::UInt64>* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::UInt64>*))((::PBYTE)hIl2Cpp + BBE069982DBA5C9A_AFFFF77A365BAFB7_OFFSET))(this, E195662459BB85EA);
	}

	::System::Void A065DA9BB47CE6C8(::miHoYo::HYG::RepSerializeContext* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + BBE069982DBA5C9A_A065DA9BB47CE6C8_OFFSET))(this, BB578268137759BE);
	}

	::System::Collections::Generic::List_1<::System::UInt64>* E02BE6439B86CC2C()
	{
		return ((::System::Collections::Generic::List_1<::System::UInt64>*(*)(::PVOID))((::PBYTE)hIl2Cpp + BBE069982DBA5C9A_E02BE6439B86CC2C_OFFSET))(this);
	}

	::System::Boolean E851F6771EC33B1A(::miHoYo::HYG::RepSerializeDeltaContext F54CE100B945EAEA, ::System::Boolean E47D7FF7C3DAACC7)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::RepSerializeDeltaContext, ::System::Boolean))((::PBYTE)hIl2Cpp + BBE069982DBA5C9A_E851F6771EC33B1A_OFFSET))(this, F54CE100B945EAEA, E47D7FF7C3DAACC7);
	}

	::System::Boolean B650ACE8501146C0(::miHoYo::HYG::RepSerializeDeltaContext BB578268137759BE, ::System::Boolean E69A57FE9294A46A)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::RepSerializeDeltaContext, ::System::Boolean))((::PBYTE)hIl2Cpp + BBE069982DBA5C9A_B650ACE8501146C0_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
	}

	::System::UInt32 E31BAEAD5F80E9AD()
	{
		return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + BBE069982DBA5C9A_E31BAEAD5F80E9AD_OFFSET))(this);
	}

	::System::Void FCDFEDF0A75798A3(::System::UInt32 E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + BBE069982DBA5C9A_FCDFEDF0A75798A3_OFFSET))(this, E195662459BB85EA);
	}

	::miHoYo::HYG::Entities::GameplayEvents::IGameplayEventCustomData* F8EAF909B7080E39()
	{
		return ((::miHoYo::HYG::Entities::GameplayEvents::IGameplayEventCustomData*(*)(::PVOID))((::PBYTE)hIl2Cpp + BBE069982DBA5C9A_F8EAF909B7080E39_OFFSET))(this);
	}
};
