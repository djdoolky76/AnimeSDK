#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/HYGMaterialMod/DitherSource.h"

namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace miHoYo::HYG { class SocialModule; }
namespace miHoYo::HYG::Cutscene { class TimelineHideEntityComponent; }
namespace miHoYo::HYG::GameplayTags { class GameplayTagContainer; }

#define B431248CF23A5FB1_A1A6B8DE1ADF48AF_OFFSET UNITYSDK_OFFSET(0xAEA6380)
#define B431248CF23A5FB1_A286C8E4B6DB2F15_OFFSET UNITYSDK_OFFSET(0xAEA6F30)
#define B431248CF23A5FB1_A6E5DA5C99ACA9A7_OFFSET UNITYSDK_OFFSET(0xAEA5EE0)
#define B431248CF23A5FB1_ABF16291882D4094_OFFSET UNITYSDK_OFFSET(0xAEA6270)
#define B431248CF23A5FB1_B2F73DC65BC3B641_OFFSET UNITYSDK_OFFSET(0xAEA60B0)
#define B431248CF23A5FB1_E76B4ACE44349AFD_OFFSET UNITYSDK_OFFSET(0xAEA5AD0)
#define B431248CF23A5FB1_E8F48323BFB0CD06_OFFSET UNITYSDK_OFFSET(0xAEA6D20)
#define B431248CF23A5FB1_F135C7837D457E2E_OFFSET UNITYSDK_OFFSET(0xAEA6C60)
#define B431248CF23A5FB1_F1CF04019A595BB3_OFFSET UNITYSDK_OFFSET(0xAEA66C0)
#define B431248CF23A5FB1__CCTOR_OFFSET UNITYSDK_OFFSET(0xAEA60A0)
#define B431248CF23A5FB1__CTOR_OFFSET UNITYSDK_OFFSET(0xAEA6510)

inline static constexpr unsigned int B431248CF23A5FB1_TypeDefinitionIndex = 5565;

class B431248CF23A5FB1 : public ::System::Object
{
public:
	static ::miHoYo::HYG::HYGMaterialMod::DitherSource* StaticGet_BCBE9694828E07D1()
	{
		return (::miHoYo::HYG::HYGMaterialMod::DitherSource*)Il2CppClass::FromTypeDefinitionIndex(B431248CF23A5FB1_TypeDefinitionIndex)->GetStaticField(0x7B24, 1);
	}
	::System::Collections::Generic::HashSet_1<::System::UInt64>* A2876EA2155BE030; // 0x10
	::System::Collections::Generic::HashSet_1<::System::UInt64>* B983D25E9F795532; // 0x18
	::miHoYo::HYG::GameplayTags::GameplayTagContainer* A0AB2A751A34B102; // 0x20
	::System::Collections::Generic::HashSet_1<::System::UInt64>* A90237F0EA052855; // 0x28
	::System::Boolean FBCDBF429CF132E5; // 0x30
	::System::Boolean BEE50200CCC91282; // 0x31
	::System::Boolean F2831CFD737FDE4A; // 0x32
	::System::Byte _padding0[0x1];
	::System::UInt32 EA3860B2D1453C35; // 0x34
	::System::UInt32 B4D5C5A5D6682910; // 0x38

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + B431248CF23A5FB1__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B431248CF23A5FB1__CTOR_OFFSET))(this);
	}

	::System::Void E76B4ACE44349AFD(::miHoYo::HYG::Cutscene::TimelineHideEntityComponent* B57A48BA7F25F541)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Cutscene::TimelineHideEntityComponent*))((::PBYTE)hIl2Cpp + B431248CF23A5FB1_E76B4ACE44349AFD_OFFSET))(this, B57A48BA7F25F541);
	}

	::System::Void B2F73DC65BC3B641(::miHoYo::HYG::SocialModule* F91BFCB0121B146A)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::SocialModule*))((::PBYTE)hIl2Cpp + B431248CF23A5FB1_B2F73DC65BC3B641_OFFSET))(this, F91BFCB0121B146A);
	}

	::System::Void ABF16291882D4094(::System::UInt64 E6CA466D77A24B6B, ::System::UInt32 BCD4CBE04CFE3AF6)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt64, ::System::UInt32))((::PBYTE)hIl2Cpp + B431248CF23A5FB1_ABF16291882D4094_OFFSET))(this, E6CA466D77A24B6B, BCD4CBE04CFE3AF6);
	}

	::System::Void A6E5DA5C99ACA9A7(::miHoYo::HYG::SocialModule* F91BFCB0121B146A)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::SocialModule*))((::PBYTE)hIl2Cpp + B431248CF23A5FB1_A6E5DA5C99ACA9A7_OFFSET))(this, F91BFCB0121B146A);
	}

	::System::Void F1CF04019A595BB3(::miHoYo::HYG::Cutscene::TimelineHideEntityComponent* B57A48BA7F25F541)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Cutscene::TimelineHideEntityComponent*))((::PBYTE)hIl2Cpp + B431248CF23A5FB1_F1CF04019A595BB3_OFFSET))(this, B57A48BA7F25F541);
	}

	::System::Void E8F48323BFB0CD06()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B431248CF23A5FB1_E8F48323BFB0CD06_OFFSET))(this);
	}

	::System::Void A1A6B8DE1ADF48AF(::System::UInt64 E6CA466D77A24B6B)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + B431248CF23A5FB1_A1A6B8DE1ADF48AF_OFFSET))(this, E6CA466D77A24B6B);
	}

	::System::Void A286C8E4B6DB2F15(::miHoYo::HYG::SocialModule* F91BFCB0121B146A)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::SocialModule*))((::PBYTE)hIl2Cpp + B431248CF23A5FB1_A286C8E4B6DB2F15_OFFSET))(this, F91BFCB0121B146A);
	}

	::System::Void F135C7837D457E2E(::miHoYo::HYG::SocialModule* F91BFCB0121B146A)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::SocialModule*))((::PBYTE)hIl2Cpp + B431248CF23A5FB1_F135C7837D457E2E_OFFSET))(this, F91BFCB0121B146A);
	}
};
