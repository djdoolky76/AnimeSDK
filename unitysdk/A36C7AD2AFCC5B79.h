#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/GameplayEvents/IGameplayEventCustomData.h"
#include "unitysdk/miHoYo/HYG/RepSerializeDeltaContext.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG { class RepSerializeContext; }

#define A36C7AD2AFCC5B79_A065DA9BB47CE6C8_OFFSET UNITYSDK_OFFSET(0xD1B3510)
#define A36C7AD2AFCC5B79_A1348E229CCFC584_OFFSET UNITYSDK_OFFSET(0xD1B3530)
#define A36C7AD2AFCC5B79_B629189BA2DF58E9_OFFSET UNITYSDK_OFFSET(0xD1B3830)
#define A36C7AD2AFCC5B79_B650ACE8501146C0_OFFSET UNITYSDK_OFFSET(0xD1B4050)
#define A36C7AD2AFCC5B79_B6D2684ADD1E9994_OFFSET UNITYSDK_OFFSET(0xD1B4080)
#define A36C7AD2AFCC5B79_BA3DD2406AC75AF2_OFFSET UNITYSDK_OFFSET(0xD1B4040)
#define A36C7AD2AFCC5B79_BAEA7504BA9E4F9B_OFFSET UNITYSDK_OFFSET(0xD1B4410)
#define A36C7AD2AFCC5B79_BCDFC59ACF570A8C_OFFSET UNITYSDK_OFFSET(0xD1B3420)
#define A36C7AD2AFCC5B79_BF059645030B5900_OFFSET UNITYSDK_OFFSET(0xD1B3520)
#define A36C7AD2AFCC5B79_BF237D71814E0515_OFFSET UNITYSDK_OFFSET(0xD1B36A0)
#define A36C7AD2AFCC5B79_E689371273797693_OFFSET UNITYSDK_OFFSET(0xD1B4090)
#define A36C7AD2AFCC5B79_E851F6771EC33B1A_OFFSET UNITYSDK_OFFSET(0xD1B39B0)
#define A36C7AD2AFCC5B79_E98D5D3DFCCE7368_OFFSET UNITYSDK_OFFSET(0xD1B40A0)
#define A36C7AD2AFCC5B79_F3AB6E025EF0D2B4_OFFSET UNITYSDK_OFFSET(0xD1B3410)
#define A36C7AD2AFCC5B79_F8EAF909B7080E39_OFFSET UNITYSDK_OFFSET(0xD1B3ED0)
#define A36C7AD2AFCC5B79_FD2942E365BE89CD_OFFSET UNITYSDK_OFFSET(0xD1B4420)
#define A36C7AD2AFCC5B79__CCTOR_OFFSET UNITYSDK_OFFSET(0xD1B3680)
#define A36C7AD2AFCC5B79__CTOR_OFFSET UNITYSDK_OFFSET(0xD1B4020)

inline static constexpr unsigned int A36C7AD2AFCC5B79_TypeDefinitionIndex = 17551;

class A36C7AD2AFCC5B79 : public ::miHoYo::HYG::Entities::GameplayEvents::IGameplayEventCustomData
{
public:
	static ::System::Boolean* StaticGet_E75E62552BAEF7C8()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(A36C7AD2AFCC5B79_TypeDefinitionIndex)->GetStaticField(0x9228, 1);
	}
	::System::Collections::Generic::List_1<::System::UInt32>* A6BFBA857056E97D; // 0x10
	::System::Boolean F3CF55BEF90CFF0E; // 0x18

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + A36C7AD2AFCC5B79__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A36C7AD2AFCC5B79__CTOR_OFFSET))(this);
	}

	::miHoYo::HYG::Entities::GameplayEvents::IGameplayEventCustomData* F3AB6E025EF0D2B4()
	{
		return ((::miHoYo::HYG::Entities::GameplayEvents::IGameplayEventCustomData*(*)(::PVOID))((::PBYTE)hIl2Cpp + A36C7AD2AFCC5B79_F3AB6E025EF0D2B4_OFFSET))(this);
	}

	::System::Void BCDFC59ACF570A8C()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A36C7AD2AFCC5B79_BCDFC59ACF570A8C_OFFSET))(this);
	}

	::System::Void A065DA9BB47CE6C8(::miHoYo::HYG::RepSerializeContext* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + A36C7AD2AFCC5B79_A065DA9BB47CE6C8_OFFSET))(this, BB578268137759BE);
	}

	::System::Void BF059645030B5900(::miHoYo::HYG::RepSerializeContext* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + A36C7AD2AFCC5B79_BF059645030B5900_OFFSET))(this, BB578268137759BE);
	}

	::System::Void A1348E229CCFC584(::miHoYo::HYG::RepSerializeContext* B3A520062982CAA4)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + A36C7AD2AFCC5B79_A1348E229CCFC584_OFFSET))(this, B3A520062982CAA4);
	}

	static ::System::Boolean BF237D71814E0515()
	{
		return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + A36C7AD2AFCC5B79_BF237D71814E0515_OFFSET))();
	}

	::System::Void B629189BA2DF58E9(::miHoYo::HYG::RepSerializeContext* B3A520062982CAA4)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + A36C7AD2AFCC5B79_B629189BA2DF58E9_OFFSET))(this, B3A520062982CAA4);
	}

	::System::Boolean E851F6771EC33B1A(::miHoYo::HYG::RepSerializeDeltaContext F54CE100B945EAEA, ::System::Boolean E47D7FF7C3DAACC7)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::RepSerializeDeltaContext, ::System::Boolean))((::PBYTE)hIl2Cpp + A36C7AD2AFCC5B79_E851F6771EC33B1A_OFFSET))(this, F54CE100B945EAEA, E47D7FF7C3DAACC7);
	}

	::miHoYo::HYG::Entities::GameplayEvents::IGameplayEventCustomData* F8EAF909B7080E39()
	{
		return ((::miHoYo::HYG::Entities::GameplayEvents::IGameplayEventCustomData*(*)(::PVOID))((::PBYTE)hIl2Cpp + A36C7AD2AFCC5B79_F8EAF909B7080E39_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::System::UInt32>* BA3DD2406AC75AF2()
	{
		return ((::System::Collections::Generic::List_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + A36C7AD2AFCC5B79_BA3DD2406AC75AF2_OFFSET))(this);
	}

	::System::Boolean B650ACE8501146C0(::miHoYo::HYG::RepSerializeDeltaContext BB578268137759BE, ::System::Boolean E69A57FE9294A46A)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::RepSerializeDeltaContext, ::System::Boolean))((::PBYTE)hIl2Cpp + A36C7AD2AFCC5B79_B650ACE8501146C0_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
	}

	::System::Void B6D2684ADD1E9994(::System::Boolean E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + A36C7AD2AFCC5B79_B6D2684ADD1E9994_OFFSET))(this, E195662459BB85EA);
	}

	::System::Void E689371273797693(::miHoYo::HYG::RepSerializeContext* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + A36C7AD2AFCC5B79_E689371273797693_OFFSET))(this, BB578268137759BE);
	}

	::System::Void E98D5D3DFCCE7368(::miHoYo::HYG::RepSerializeContext* B8025DF1FB0FB262)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + A36C7AD2AFCC5B79_E98D5D3DFCCE7368_OFFSET))(this, B8025DF1FB0FB262);
	}

	::System::Boolean BAEA7504BA9E4F9B()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + A36C7AD2AFCC5B79_BAEA7504BA9E4F9B_OFFSET))(this);
	}

	::System::Void FD2942E365BE89CD(::System::Collections::Generic::List_1<::System::UInt32>* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::UInt32>*))((::PBYTE)hIl2Cpp + A36C7AD2AFCC5B79_FD2942E365BE89CD_OFFSET))(this, E195662459BB85EA);
	}
};
