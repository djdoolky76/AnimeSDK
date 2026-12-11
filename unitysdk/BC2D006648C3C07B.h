#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/ConfigDatabase.h"

namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace miHoYo::HYG::Entities { class LCGasCreatureAIConfig; }

#define BC2D006648C3C07B_A7EBA3C49C078C9C_OFFSET UNITYSDK_OFFSET(0xA070BE0)
#define BC2D006648C3C07B_F00CF66FC58DE2E8_OFFSET UNITYSDK_OFFSET(0xA070A80)
#define BC2D006648C3C07B_FA2D59EEBF9B84D4_OFFSET UNITYSDK_OFFSET(0xA0709E0)
#define BC2D006648C3C07B__CTOR_OFFSET UNITYSDK_OFFSET(0xA070CF0)

inline static constexpr unsigned int BC2D006648C3C07B_TypeDefinitionIndex = 2496;

class BC2D006648C3C07B : public ::miHoYo::HYG::ConfigDatabase
{
public:
	// static const ::System::String* A9502EE6E147D8AF; // 0x0
	::System::Collections::Generic::Dictionary_2<::System::UInt32, ::miHoYo::HYG::Entities::LCGasCreatureAIConfig*>* BCFE1E51D3634FA6; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BC2D006648C3C07B__CTOR_OFFSET))(this);
	}

	::System::Void FA2D59EEBF9B84D4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BC2D006648C3C07B_FA2D59EEBF9B84D4_OFFSET))(this);
	}

	::System::Void F00CF66FC58DE2E8()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BC2D006648C3C07B_F00CF66FC58DE2E8_OFFSET))(this);
	}

	::System::Boolean A7EBA3C49C078C9C(::System::UInt32 F25F047966B86AD6, ::miHoYo::HYG::Entities::LCGasCreatureAIConfig*& F060E33C3417F783)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::miHoYo::HYG::Entities::LCGasCreatureAIConfig*&))((::PBYTE)hIl2Cpp + BC2D006648C3C07B_A7EBA3C49C078C9C_OFFSET))(this, F25F047966B86AD6, F060E33C3417F783);
	}
};
