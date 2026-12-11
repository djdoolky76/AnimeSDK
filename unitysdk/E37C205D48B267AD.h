#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/LogicComponent.h"

namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define E37C205D48B267AD_A27B4288015A37D4_OFFSET UNITYSDK_OFFSET(0xB0137C0)
#define E37C205D48B267AD_B3061F1724CF8682_OFFSET UNITYSDK_OFFSET(0xB0135C0)
#define E37C205D48B267AD_B733EEAA29E5306F_OFFSET UNITYSDK_OFFSET(0xB013CA0)
#define E37C205D48B267AD_EA069BA0C9B3A5F1_OFFSET UNITYSDK_OFFSET(0xB013A40)
#define E37C205D48B267AD_F00CF66FC58DE2E8_OFFSET UNITYSDK_OFFSET(0xB013D50)
#define E37C205D48B267AD_F7B659FE58296DA8_OFFSET UNITYSDK_OFFSET(0xB0137E0)
#define E37C205D48B267AD_FA2D59EEBF9B84D4_OFFSET UNITYSDK_OFFSET(0xB013CB0)
#define E37C205D48B267AD__CTOR_OFFSET UNITYSDK_OFFSET(0xB0137D0)

inline static constexpr unsigned int E37C205D48B267AD_TypeDefinitionIndex = 5901;

class E37C205D48B267AD : public ::miHoYo::HYG::Entities::LogicComponent
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E37C205D48B267AD__CTOR_OFFSET))(this);
	}

	::System::Boolean B3061F1724CF8682(::System::UInt32 B9691324E8B96282, ::System::UInt32& A4F5F6FEEDBF0648)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::System::UInt32&))((::PBYTE)hIl2Cpp + E37C205D48B267AD_B3061F1724CF8682_OFFSET))(this, B9691324E8B96282, A4F5F6FEEDBF0648);
	}

	::System::Void A27B4288015A37D4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E37C205D48B267AD_A27B4288015A37D4_OFFSET))(this);
	}

	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::UInt32>* F7B659FE58296DA8(::System::UInt32 B9691324E8B96282)
	{
		return ((::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::UInt32>*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + E37C205D48B267AD_F7B659FE58296DA8_OFFSET))(this, B9691324E8B96282);
	}

	::System::Collections::Generic::List_1<::System::UInt32>* EA069BA0C9B3A5F1(::System::UInt32 B9691324E8B96282)
	{
		return ((::System::Collections::Generic::List_1<::System::UInt32>*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + E37C205D48B267AD_EA069BA0C9B3A5F1_OFFSET))(this, B9691324E8B96282);
	}

	::System::Void B733EEAA29E5306F()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E37C205D48B267AD_B733EEAA29E5306F_OFFSET))(this);
	}

	::System::Void FA2D59EEBF9B84D4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E37C205D48B267AD_FA2D59EEBF9B84D4_OFFSET))(this);
	}

	::System::Void F00CF66FC58DE2E8()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E37C205D48B267AD_F00CF66FC58DE2E8_OFFSET))(this);
	}
};
