#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/ConfigDatabase.h"

namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace miHoYo::HYG::Entities { class TrainGameCfg; }

#define B5A408390F64111F_A4EFD75B0CE6CFA3_OFFSET UNITYSDK_OFFSET(0xC4C3E80)
#define B5A408390F64111F_A7AE6F541828AB2A_OFFSET UNITYSDK_OFFSET(0xC4C3D90)
#define B5A408390F64111F_A8D8632552743CF1_OFFSET UNITYSDK_OFFSET(0xC4C3CF0)
#define B5A408390F64111F_A9FB5B6AB935CF4A_OFFSET UNITYSDK_OFFSET(0xC4C34D0)
#define B5A408390F64111F_BFB1B8CB2857F5ED_OFFSET UNITYSDK_OFFSET(0xC4C38A0)
#define B5A408390F64111F_F00CF66FC58DE2E8_OFFSET UNITYSDK_OFFSET(0xC4C3FA0)
#define B5A408390F64111F_F3708DAC0B866F65_OFFSET UNITYSDK_OFFSET(0xC4C3A60)
#define B5A408390F64111F_F6B30156EAB510F6_OFFSET UNITYSDK_OFFSET(0xC4C3780)
#define B5A408390F64111F_FA2D59EEBF9B84D4_OFFSET UNITYSDK_OFFSET(0xC4C3790)
#define B5A408390F64111F_FE4731C3AB973E42_OFFSET UNITYSDK_OFFSET(0xC4C35A0)
#define B5A408390F64111F__CTOR_OFFSET UNITYSDK_OFFSET(0xC4C3720)

inline static constexpr unsigned int B5A408390F64111F_TypeDefinitionIndex = 13135;

class B5A408390F64111F : public ::miHoYo::HYG::ConfigDatabase
{
public:
	// static const ::System::UInt32 F1BDB625C892EFF3 = 0x1; // 0x0
	// static const ::System::String* BCE023C2063690CF; // 0x0
	::System::Collections::Generic::Dictionary_2<::System::UInt32, ::miHoYo::HYG::Entities::TrainGameCfg*>* FAD894A21F7F88E0; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B5A408390F64111F__CTOR_OFFSET))(this);
	}

	::System::Boolean A9FB5B6AB935CF4A(::System::UInt32 F6551991E808B202, ::miHoYo::HYG::Entities::TrainGameCfg*& F060E33C3417F783)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::miHoYo::HYG::Entities::TrainGameCfg*&))((::PBYTE)hIl2Cpp + B5A408390F64111F_A9FB5B6AB935CF4A_OFFSET))(this, F6551991E808B202, F060E33C3417F783);
	}

	::System::Void FE4731C3AB973E42()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B5A408390F64111F_FE4731C3AB973E42_OFFSET))(this);
	}

	::System::Collections::Generic::Dictionary_2<::System::UInt32, ::miHoYo::HYG::Entities::TrainGameCfg*>* F6B30156EAB510F6()
	{
		return ((::System::Collections::Generic::Dictionary_2<::System::UInt32, ::miHoYo::HYG::Entities::TrainGameCfg*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + B5A408390F64111F_F6B30156EAB510F6_OFFSET))(this);
	}

	::System::Void FA2D59EEBF9B84D4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B5A408390F64111F_FA2D59EEBF9B84D4_OFFSET))(this);
	}

	::System::Boolean BFB1B8CB2857F5ED(::System::UInt32 BC7D76F1C7491BAD)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + B5A408390F64111F_BFB1B8CB2857F5ED_OFFSET))(this, BC7D76F1C7491BAD);
	}

	::System::Void F3708DAC0B866F65()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B5A408390F64111F_F3708DAC0B866F65_OFFSET))(this);
	}

	::System::Void A8D8632552743CF1()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B5A408390F64111F_A8D8632552743CF1_OFFSET))(this);
	}

	::System::Boolean A7AE6F541828AB2A(::System::UInt32 B735DB4F607D987E)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + B5A408390F64111F_A7AE6F541828AB2A_OFFSET))(this, B735DB4F607D987E);
	}

	::System::Boolean A4EFD75B0CE6CFA3(::System::UInt32 B735DB4F607D987E, ::System::UInt32& BC7D76F1C7491BAD)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::System::UInt32&))((::PBYTE)hIl2Cpp + B5A408390F64111F_A4EFD75B0CE6CFA3_OFFSET))(this, B735DB4F607D987E, BC7D76F1C7491BAD);
	}

	::System::Void F00CF66FC58DE2E8()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B5A408390F64111F_F00CF66FC58DE2E8_OFFSET))(this);
	}
};
