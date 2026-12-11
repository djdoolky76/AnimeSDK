#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/ConfigDatabase.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define FD7AB3000D62771A_AD5DDFFA870FDFE6_OFFSET UNITYSDK_OFFSET(0xA6F5A50)
#define FD7AB3000D62771A_F00CF66FC58DE2E8_OFFSET UNITYSDK_OFFSET(0xA6F5710)
#define FD7AB3000D62771A_FA2D59EEBF9B84D4_OFFSET UNITYSDK_OFFSET(0xA6F59B0)
#define FD7AB3000D62771A__CTOR_OFFSET UNITYSDK_OFFSET(0xA6F5B70)

inline static constexpr unsigned int FD7AB3000D62771A_TypeDefinitionIndex = 25794;

class FD7AB3000D62771A : public ::miHoYo::HYG::ConfigDatabase
{
public:
	// static const ::System::String* BCE023C2063690CF; // 0x0
	::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::String*>* EA4C32CE023BC24B; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FD7AB3000D62771A__CTOR_OFFSET))(this);
	}

	::System::Void F00CF66FC58DE2E8()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FD7AB3000D62771A_F00CF66FC58DE2E8_OFFSET))(this);
	}

	::System::Void FA2D59EEBF9B84D4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FD7AB3000D62771A_FA2D59EEBF9B84D4_OFFSET))(this);
	}

	::System::Boolean AD5DDFFA870FDFE6(::System::UInt32 F489F8CE4C4D1749, ::System::String*& BCBDC8B54249E3F2)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::System::String*&))((::PBYTE)hIl2Cpp + FD7AB3000D62771A_AD5DDFFA870FDFE6_OFFSET))(this, F489F8CE4C4D1749, BCBDC8B54249E3F2);
	}
};
