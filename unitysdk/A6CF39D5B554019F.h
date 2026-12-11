#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"

namespace Proto { class DanceCompetitionPlayerSettlementInfo; }
namespace miHoYo::HYG::Entities { class LCAvatarBehaviour; }

#define A6CF39D5B554019F_BA1BA05618137D32_OFFSET UNITYSDK_OFFSET(0xB0B7B10)
#define A6CF39D5B554019F_F9A7B3181DF62E18_OFFSET UNITYSDK_OFFSET(0xB0B7CB0)
#define A6CF39D5B554019F_FE8E216C1F191B7D_OFFSET UNITYSDK_OFFSET(0xB0B8150)
#define A6CF39D5B554019F_FF10C3D7FDE8A697_OFFSET UNITYSDK_OFFSET(0xB0B7F90)
#define A6CF39D5B554019F__CCTOR_OFFSET UNITYSDK_OFFSET(0xB0B8310)

inline static constexpr unsigned int A6CF39D5B554019F_TypeDefinitionIndex = 6202;

class A6CF39D5B554019F : public ::System::Object
{
public:
	static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_F5B71A1392E210F8()
	{
		return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(A6CF39D5B554019F_TypeDefinitionIndex)->GetStaticField(0x7C4C, 1);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + A6CF39D5B554019F__CCTOR_OFFSET))();
	}

	static ::System::Void BA1BA05618137D32()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + A6CF39D5B554019F_BA1BA05618137D32_OFFSET))();
	}

	static ::System::Void FF10C3D7FDE8A697(::System::UInt32 E73BCB5740857E1A, ::System::UInt32 FC77D97892C9DF0B, ::System::UInt32 F37AB63381A7FFBB, ::System::UInt32 A805E9F9858886A5, ::System::UInt32 AC99719608E65073)
	{
		return ((::System::Void(*)(::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + A6CF39D5B554019F_FF10C3D7FDE8A697_OFFSET))(E73BCB5740857E1A, FC77D97892C9DF0B, F37AB63381A7FFBB, A805E9F9858886A5, AC99719608E65073);
	}

	static ::miHoYo::HYG::Entities::LCAvatarBehaviour* F9A7B3181DF62E18()
	{
		return ((::miHoYo::HYG::Entities::LCAvatarBehaviour*(*)())((::PBYTE)hIl2Cpp + A6CF39D5B554019F_F9A7B3181DF62E18_OFFSET))();
	}

	static ::System::Void FE8E216C1F191B7D(::Proto::DanceCompetitionPlayerSettlementInfo* B3024CD6CFE45067)
	{
		return ((::System::Void(*)(::Proto::DanceCompetitionPlayerSettlementInfo*))((::PBYTE)hIl2Cpp + A6CF39D5B554019F_FE8E216C1F191B7D_OFFSET))(B3024CD6CFE45067);
	}
};
