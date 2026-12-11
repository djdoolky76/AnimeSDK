#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/GameplayEvents/IGameplayEventCustomData.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

#define FCD6BC14EB343B73_ABAFAD2CBBDABB3E_OFFSET UNITYSDK_OFFSET(0xD0F4690)
#define FCD6BC14EB343B73_AF2D3F924A519471_OFFSET UNITYSDK_OFFSET(0xD0F47A0)
#define FCD6BC14EB343B73_BCDFC59ACF570A8C_OFFSET UNITYSDK_OFFSET(0xD0F46B0)
#define FCD6BC14EB343B73_EC349B5312020966_OFFSET UNITYSDK_OFFSET(0xD0F4650)
#define FCD6BC14EB343B73_F3AB6E025EF0D2B4_OFFSET UNITYSDK_OFFSET(0xD0F4680)
#define FCD6BC14EB343B73_F8EAF909B7080E39_OFFSET UNITYSDK_OFFSET(0xD0F47B0)
#define FCD6BC14EB343B73_FA6D33D3FC27FB3D_OFFSET UNITYSDK_OFFSET(0xD0F46A0)
#define FCD6BC14EB343B73__CTOR_OFFSET UNITYSDK_OFFSET(0xD0F4660)

inline static constexpr unsigned int FCD6BC14EB343B73_TypeDefinitionIndex = 17271;

class FCD6BC14EB343B73 : public ::miHoYo::HYG::Entities::GameplayEvents::IGameplayEventCustomData
{
public:
	::System::Collections::Generic::List_1<::System::UInt64>* FB011E48E017A927; // 0x10
	::System::UInt64 E6145986F3FDB3E5; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FCD6BC14EB343B73__CTOR_OFFSET))(this);
	}

	::System::UInt64 EC349B5312020966()
	{
		return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + FCD6BC14EB343B73_EC349B5312020966_OFFSET))(this);
	}

	::miHoYo::HYG::Entities::GameplayEvents::IGameplayEventCustomData* F3AB6E025EF0D2B4()
	{
		return ((::miHoYo::HYG::Entities::GameplayEvents::IGameplayEventCustomData*(*)(::PVOID))((::PBYTE)hIl2Cpp + FCD6BC14EB343B73_F3AB6E025EF0D2B4_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::System::UInt64>* ABAFAD2CBBDABB3E()
	{
		return ((::System::Collections::Generic::List_1<::System::UInt64>*(*)(::PVOID))((::PBYTE)hIl2Cpp + FCD6BC14EB343B73_ABAFAD2CBBDABB3E_OFFSET))(this);
	}

	::System::Void FA6D33D3FC27FB3D(::System::Collections::Generic::List_1<::System::UInt64>* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::UInt64>*))((::PBYTE)hIl2Cpp + FCD6BC14EB343B73_FA6D33D3FC27FB3D_OFFSET))(this, E195662459BB85EA);
	}

	::System::Void BCDFC59ACF570A8C()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FCD6BC14EB343B73_BCDFC59ACF570A8C_OFFSET))(this);
	}

	::System::Void AF2D3F924A519471(::System::UInt64 E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + FCD6BC14EB343B73_AF2D3F924A519471_OFFSET))(this, E195662459BB85EA);
	}

	::miHoYo::HYG::Entities::GameplayEvents::IGameplayEventCustomData* F8EAF909B7080E39()
	{
		return ((::miHoYo::HYG::Entities::GameplayEvents::IGameplayEventCustomData*(*)(::PVOID))((::PBYTE)hIl2Cpp + FCD6BC14EB343B73_F8EAF909B7080E39_OFFSET))(this);
	}
};
