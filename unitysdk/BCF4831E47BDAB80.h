#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/GameplayEvents/IGameplayEventCustomData.h"
#include "unitysdk/miHoYo/HYG/GameplayAbilities/CookPhase.h"
#include "unitysdk/miHoYo/HYG/RepSerializeDeltaContext.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG { class RepSerializeContext; }

#define BCF4831E47BDAB80_A065DA9BB47CE6C8_OFFSET UNITYSDK_OFFSET(0xACDDDF0)
#define BCF4831E47BDAB80_A1348E229CCFC584_OFFSET UNITYSDK_OFFSET(0xACDE410)
#define BCF4831E47BDAB80_B629189BA2DF58E9_OFFSET UNITYSDK_OFFSET(0xACDE620)
#define BCF4831E47BDAB80_B650ACE8501146C0_OFFSET UNITYSDK_OFFSET(0xACDE520)
#define BCF4831E47BDAB80_BCA03E52751DB608_OFFSET UNITYSDK_OFFSET(0xACDE750)
#define BCF4831E47BDAB80_BCDFC59ACF570A8C_OFFSET UNITYSDK_OFFSET(0xACDE550)
#define BCF4831E47BDAB80_BF059645030B5900_OFFSET UNITYSDK_OFFSET(0xACDE770)
#define BCF4831E47BDAB80_E689371273797693_OFFSET UNITYSDK_OFFSET(0xACDE610)
#define BCF4831E47BDAB80_E851F6771EC33B1A_OFFSET UNITYSDK_OFFSET(0xACDDE00)
#define BCF4831E47BDAB80_E98D5D3DFCCE7368_OFFSET UNITYSDK_OFFSET(0xACDE1B0)
#define BCF4831E47BDAB80_EBA2037F522E1401_OFFSET UNITYSDK_OFFSET(0xACDE1A0)
#define BCF4831E47BDAB80_F6F0AA15D3B46234_OFFSET UNITYSDK_OFFSET(0xACDE760)
#define BCF4831E47BDAB80__CTOR_OFFSET UNITYSDK_OFFSET(0xACDE5F0)

inline static constexpr unsigned int BCF4831E47BDAB80_TypeDefinitionIndex = 4899;

class BCF4831E47BDAB80 : public ::miHoYo::HYG::Entities::GameplayEvents::IGameplayEventCustomData
{
public:
	::System::Collections::Generic::List_1<::System::UInt64>* E8C95BD7AAF513F9; // 0x10
	::System::UInt64 FE0ADF56C80BE33A; // 0x18
	::System::UInt64 AD7AE960FC046A52; // 0x20
	::System::Int32 B2096A9A3030638F; // 0x28
	::System::UInt32 FBB1DF1A94B1FD04; // 0x2C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BCF4831E47BDAB80__CTOR_OFFSET))(this);
	}

	::System::Void A065DA9BB47CE6C8(::miHoYo::HYG::RepSerializeContext* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + BCF4831E47BDAB80_A065DA9BB47CE6C8_OFFSET))(this, BB578268137759BE);
	}

	::System::Boolean E851F6771EC33B1A(::miHoYo::HYG::RepSerializeDeltaContext F54CE100B945EAEA, ::System::Boolean E47D7FF7C3DAACC7)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::RepSerializeDeltaContext, ::System::Boolean))((::PBYTE)hIl2Cpp + BCF4831E47BDAB80_E851F6771EC33B1A_OFFSET))(this, F54CE100B945EAEA, E47D7FF7C3DAACC7);
	}

	::System::Int32 EBA2037F522E1401()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BCF4831E47BDAB80_EBA2037F522E1401_OFFSET))(this);
	}

	::System::Void E98D5D3DFCCE7368(::miHoYo::HYG::RepSerializeContext* B8025DF1FB0FB262)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + BCF4831E47BDAB80_E98D5D3DFCCE7368_OFFSET))(this, B8025DF1FB0FB262);
	}

	::System::Void A1348E229CCFC584(::miHoYo::HYG::RepSerializeContext* B3A520062982CAA4)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + BCF4831E47BDAB80_A1348E229CCFC584_OFFSET))(this, B3A520062982CAA4);
	}

	::System::Boolean B650ACE8501146C0(::miHoYo::HYG::RepSerializeDeltaContext BB578268137759BE, ::System::Boolean E69A57FE9294A46A)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::RepSerializeDeltaContext, ::System::Boolean))((::PBYTE)hIl2Cpp + BCF4831E47BDAB80_B650ACE8501146C0_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
	}

	::System::Void BCDFC59ACF570A8C()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BCF4831E47BDAB80_BCDFC59ACF570A8C_OFFSET))(this);
	}

	::System::Void E689371273797693(::miHoYo::HYG::RepSerializeContext* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + BCF4831E47BDAB80_E689371273797693_OFFSET))(this, BB578268137759BE);
	}

	::System::Void B629189BA2DF58E9(::miHoYo::HYG::RepSerializeContext* B3A520062982CAA4)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + BCF4831E47BDAB80_B629189BA2DF58E9_OFFSET))(this, B3A520062982CAA4);
	}

	::miHoYo::HYG::GameplayAbilities::CookPhase BCA03E52751DB608()
	{
		return ((::miHoYo::HYG::GameplayAbilities::CookPhase(*)(::PVOID))((::PBYTE)hIl2Cpp + BCF4831E47BDAB80_BCA03E52751DB608_OFFSET))(this);
	}

	::System::Void F6F0AA15D3B46234(::System::Int32 E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + BCF4831E47BDAB80_F6F0AA15D3B46234_OFFSET))(this, E195662459BB85EA);
	}

	::System::Void BF059645030B5900(::miHoYo::HYG::RepSerializeContext* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + BCF4831E47BDAB80_BF059645030B5900_OFFSET))(this, BB578268137759BE);
	}
};
