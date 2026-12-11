#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/EnumBeatGrade.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/BuriedPoint/DanceMismatchMask.h"

class F836DE5CBA2844D1;
class FA103E04DBEBB234;
namespace Proto { class AcLog; }
namespace Proto { class DanceCompetitionPlayerSettlementInfo; }
namespace Proto { class DanceCompetitionPlayerSettlementInfoNotify; }

#define A46DFB1CF098DCA5_B8340F963E221547_OFFSET UNITYSDK_OFFSET(0xBB2A780)
#define A46DFB1CF098DCA5_B942A0254651E8A7_OFFSET UNITYSDK_OFFSET(0xBB29E00)
#define A46DFB1CF098DCA5_BA1BA05618137D32_OFFSET UNITYSDK_OFFSET(0xBB2A370)
#define A46DFB1CF098DCA5_E681221473A0C248_OFFSET UNITYSDK_OFFSET(0xBB2A0D0)
#define A46DFB1CF098DCA5_F38B97ABD3286CC8_OFFSET UNITYSDK_OFFSET(0xBB2A490)
#define A46DFB1CF098DCA5__CCTOR_OFFSET UNITYSDK_OFFSET(0xBB2A330)

inline static constexpr unsigned int A46DFB1CF098DCA5_TypeDefinitionIndex = 9951;

class A46DFB1CF098DCA5 : public ::System::Object
{
public:
	static ::FA103E04DBEBB234** StaticGet_A9B1A51D657A8557()
	{
		return (::FA103E04DBEBB234**)Il2CppClass::FromTypeDefinitionIndex(A46DFB1CF098DCA5_TypeDefinitionIndex)->GetStaticField(0xCF38, 2);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + A46DFB1CF098DCA5__CCTOR_OFFSET))();
	}

	static ::miHoYo::HYG::BuriedPoint::DanceMismatchMask B942A0254651E8A7(::Proto::DanceCompetitionPlayerSettlementInfo* B3024CD6CFE45067, ::Proto::DanceCompetitionPlayerSettlementInfoNotify* E05ADB366E3A07DE)
	{
		return ((::miHoYo::HYG::BuriedPoint::DanceMismatchMask(*)(::Proto::DanceCompetitionPlayerSettlementInfo*, ::Proto::DanceCompetitionPlayerSettlementInfoNotify*))((::PBYTE)hIl2Cpp + A46DFB1CF098DCA5_B942A0254651E8A7_OFFSET))(B3024CD6CFE45067, E05ADB366E3A07DE);
	}

	static ::Proto::AcLog* E681221473A0C248(::miHoYo::HYG::BuriedPoint::DanceMismatchMask EFC55674FBF980AA, ::Proto::DanceCompetitionPlayerSettlementInfo* B3024CD6CFE45067, ::Proto::DanceCompetitionPlayerSettlementInfoNotify* E05ADB366E3A07DE)
	{
		return ((::Proto::AcLog*(*)(::miHoYo::HYG::BuriedPoint::DanceMismatchMask, ::Proto::DanceCompetitionPlayerSettlementInfo*, ::Proto::DanceCompetitionPlayerSettlementInfoNotify*))((::PBYTE)hIl2Cpp + A46DFB1CF098DCA5_E681221473A0C248_OFFSET))(EFC55674FBF980AA, B3024CD6CFE45067, E05ADB366E3A07DE);
	}

	static ::System::Void BA1BA05618137D32(::System::UInt32 F97F9096FCB3115B, ::System::UInt32 B5B5722472CFCB48, ::System::UInt32 EF961574D7E50379)
	{
		return ((::System::Void(*)(::System::UInt32, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + A46DFB1CF098DCA5_BA1BA05618137D32_OFFSET))(F97F9096FCB3115B, B5B5722472CFCB48, EF961574D7E50379);
	}

	static ::System::Void F38B97ABD3286CC8(::Proto::DanceCompetitionPlayerSettlementInfo* B3024CD6CFE45067, ::Proto::DanceCompetitionPlayerSettlementInfoNotify* E05ADB366E3A07DE, ::F836DE5CBA2844D1* F0F6F3F0541E783C)
	{
		return ((::System::Void(*)(::Proto::DanceCompetitionPlayerSettlementInfo*, ::Proto::DanceCompetitionPlayerSettlementInfoNotify*, ::F836DE5CBA2844D1*))((::PBYTE)hIl2Cpp + A46DFB1CF098DCA5_F38B97ABD3286CC8_OFFSET))(B3024CD6CFE45067, E05ADB366E3A07DE, F0F6F3F0541E783C);
	}

	static ::System::Void B8340F963E221547(::Proto::EnumBeatGrade EBD7716A48F70790, ::System::UInt32 F8A75716ED52C79A)
	{
		return ((::System::Void(*)(::Proto::EnumBeatGrade, ::System::UInt32))((::PBYTE)hIl2Cpp + A46DFB1CF098DCA5_B8340F963E221547_OFFSET))(EBD7716A48F70790, F8A75716ED52C79A);
	}
};
