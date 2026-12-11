#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class IReadOnlyDictionary_2; }
namespace miHoYo::HYG { class SmallTheaterGlobalConfig; }
namespace miHoYo::HYG::AI { class SequenceTheaterConfig; }
namespace miHoYo::HYG::AI { class SequenceTheaterEntry; }
namespace miHoYo::HYG::AI { class SequenceTheaterRowData; }

#define F3DE621809852515_A8D8632552743CF1_OFFSET UNITYSDK_OFFSET(0xC8F7A90)
#define F3DE621809852515_AEDDA4AEF8C1FFEB_OFFSET UNITYSDK_OFFSET(0xC8F7B40)
#define F3DE621809852515_BCEF5193C51F885B_OFFSET UNITYSDK_OFFSET(0xC8F78F0)
#define F3DE621809852515_E34DFD1520596209_OFFSET UNITYSDK_OFFSET(0xC8F7C00)
#define F3DE621809852515_F10CCC23A4283B58_OFFSET UNITYSDK_OFFSET(0xC8F7550)
#define F3DE621809852515_F4EDDB56AF63E4C2_OFFSET UNITYSDK_OFFSET(0xC8F7730)
#define F3DE621809852515__CCTOR_OFFSET UNITYSDK_OFFSET(0xC8F7A80)

inline static constexpr unsigned int F3DE621809852515_TypeDefinitionIndex = 14809;

class F3DE621809852515 : public ::System::Object
{
public:
	static ::miHoYo::HYG::SmallTheaterGlobalConfig** StaticGet_E0263BE58E592823()
	{
		return (::miHoYo::HYG::SmallTheaterGlobalConfig**)Il2CppClass::FromTypeDefinitionIndex(F3DE621809852515_TypeDefinitionIndex)->GetStaticField(0xFC38, 2);
	}
	static ::System::String** StaticGet_FCF0EEF3828FAAA9()
	{
		return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(F3DE621809852515_TypeDefinitionIndex)->GetStaticField(0xFC40, 2);
	}
	static ::miHoYo::HYG::AI::SequenceTheaterConfig** StaticGet_FC5DBCD28652AF26()
	{
		return (::miHoYo::HYG::AI::SequenceTheaterConfig**)Il2CppClass::FromTypeDefinitionIndex(F3DE621809852515_TypeDefinitionIndex)->GetStaticField(0xFC48, 2);
	}
	static ::System::Boolean* StaticGet_E84815CA875A7998()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(F3DE621809852515_TypeDefinitionIndex)->GetStaticField(0x8C88, 1);
	}
	static ::System::Boolean* StaticGet_BC6417495A00E56E()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(F3DE621809852515_TypeDefinitionIndex)->GetStaticField(0x8C89, 1);
	}
	// static const ::System::String* B0B95EF5C06DF9D5; // 0x0

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + F3DE621809852515__CCTOR_OFFSET))();
	}

	static ::System::Boolean F10CCC23A4283B58(::System::UInt32 AE26D563E3B1BDCE, ::System::Int32 E8F0CF4E0D176062, ::miHoYo::HYG::AI::SequenceTheaterRowData*& AE9AFA4C0B73C141)
	{
		return ((::System::Boolean(*)(::System::UInt32, ::System::Int32, ::miHoYo::HYG::AI::SequenceTheaterRowData*&))((::PBYTE)hIl2Cpp + F3DE621809852515_F10CCC23A4283B58_OFFSET))(AE26D563E3B1BDCE, E8F0CF4E0D176062, AE9AFA4C0B73C141);
	}

	static ::System::Void F4EDDB56AF63E4C2()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + F3DE621809852515_F4EDDB56AF63E4C2_OFFSET))();
	}

	static ::System::Int32 BCEF5193C51F885B(::System::UInt32 AE26D563E3B1BDCE)
	{
		return ((::System::Int32(*)(::System::UInt32))((::PBYTE)hIl2Cpp + F3DE621809852515_BCEF5193C51F885B_OFFSET))(AE26D563E3B1BDCE);
	}

	static ::System::Void A8D8632552743CF1()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + F3DE621809852515_A8D8632552743CF1_OFFSET))();
	}

	static ::System::Collections::Generic::IReadOnlyDictionary_2<::System::UInt32, ::miHoYo::HYG::AI::SequenceTheaterEntry*>* AEDDA4AEF8C1FFEB()
	{
		return ((::System::Collections::Generic::IReadOnlyDictionary_2<::System::UInt32, ::miHoYo::HYG::AI::SequenceTheaterEntry*>*(*)())((::PBYTE)hIl2Cpp + F3DE621809852515_AEDDA4AEF8C1FFEB_OFFSET))();
	}

	static ::miHoYo::HYG::SmallTheaterGlobalConfig* E34DFD1520596209()
	{
		return ((::miHoYo::HYG::SmallTheaterGlobalConfig*(*)())((::PBYTE)hIl2Cpp + F3DE621809852515_E34DFD1520596209_OFFSET))();
	}
};
