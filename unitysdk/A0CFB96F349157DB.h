#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/GameplayAbilities/GameplayAbilityHandle.h"
#include "unitysdk/miHoYo/HYG/GameplayTasks/GameplayTaskHandle.h"
#include "unitysdk/miHoYo/HYG/RepSerializeDeltaContext.h"

class EC1BAA223ADBAB47;
namespace System { class String; }
namespace miHoYo::HYG { class RepSerializeContext; }

#define A0CFB96F349157DB_A1348E229CCFC584_OFFSET UNITYSDK_OFFSET(0x8AB8840)
#define A0CFB96F349157DB_B629189BA2DF58E9_OFFSET UNITYSDK_OFFSET(0x8AB77C0)
#define A0CFB96F349157DB_BC9100ED4CE372AF_OFFSET UNITYSDK_OFFSET(0x8AB8830)
#define A0CFB96F349157DB_BF237D71814E0515_OFFSET UNITYSDK_OFFSET(0x8AB79E0)
#define A0CFB96F349157DB_E851F6771EC33B1A_OFFSET UNITYSDK_OFFSET(0x8AB7BD0)
#define A0CFB96F349157DB_E98D5D3DFCCE7368_OFFSET UNITYSDK_OFFSET(0x8AB82E0)
#define A0CFB96F349157DB__CCTOR_OFFSET UNITYSDK_OFFSET(0x8AB79C0)
#define A0CFB96F349157DB__CTOR_OFFSET UNITYSDK_OFFSET(0x8AB7B40)

inline static constexpr unsigned int A0CFB96F349157DB_TypeDefinitionIndex = 20398;

struct alignas(4) A0CFB96F349157DB
{
	static ::System::Boolean* StaticGet_E75E62552BAEF7C8()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(A0CFB96F349157DB_TypeDefinitionIndex)->GetStaticField(0x6054, 1);
	}
	::System::UInt32 A4976DFCF4542F84; // 0x10
	::miHoYo::HYG::GameplayAbilities::GameplayAbilityHandle BA1BBCF0AEDA717A; // 0x14
	::miHoYo::HYG::GameplayTasks::GameplayTaskHandle F6189A7AF397DE05; // 0x18

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + A0CFB96F349157DB__CCTOR_OFFSET))();
	}

	::System::Void _ctor(::System::UInt32 A4976DFCF4542F84, ::EC1BAA223ADBAB47* E97321418604C9E7)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::EC1BAA223ADBAB47*))((::PBYTE)hIl2Cpp + A0CFB96F349157DB__CTOR_OFFSET))(this, A4976DFCF4542F84, E97321418604C9E7);
	}

	::System::Void B629189BA2DF58E9(::miHoYo::HYG::RepSerializeContext* B3A520062982CAA4)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + A0CFB96F349157DB_B629189BA2DF58E9_OFFSET))(this, B3A520062982CAA4);
	}

	static ::System::Boolean BF237D71814E0515()
	{
		return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + A0CFB96F349157DB_BF237D71814E0515_OFFSET))();
	}

	::System::Boolean E851F6771EC33B1A(::miHoYo::HYG::RepSerializeDeltaContext F54CE100B945EAEA, ::System::Boolean E47D7FF7C3DAACC7)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::RepSerializeDeltaContext, ::System::Boolean))((::PBYTE)hIl2Cpp + A0CFB96F349157DB_E851F6771EC33B1A_OFFSET))(this, F54CE100B945EAEA, E47D7FF7C3DAACC7);
	}

	::System::Void E98D5D3DFCCE7368(::miHoYo::HYG::RepSerializeContext* B8025DF1FB0FB262)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + A0CFB96F349157DB_E98D5D3DFCCE7368_OFFSET))(this, B8025DF1FB0FB262);
	}

	::System::String* BC9100ED4CE372AF()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + A0CFB96F349157DB_BC9100ED4CE372AF_OFFSET))(this);
	}

	::System::Void A1348E229CCFC584(::miHoYo::HYG::RepSerializeContext* B3A520062982CAA4)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + A0CFB96F349157DB_A1348E229CCFC584_OFFSET))(this, B3A520062982CAA4);
	}
};
