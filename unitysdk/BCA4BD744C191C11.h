#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/ConfigDatabase.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace miHoYo::HYG { class FishPerfTriggerConfig; }

#define BCA4BD744C191C11_B0A3874285EAEBEA_OFFSET UNITYSDK_OFFSET(0xB253D60)
#define BCA4BD744C191C11_E7693FED259C2328_OFFSET UNITYSDK_OFFSET(0xB253B90)
#define BCA4BD744C191C11_F00CF66FC58DE2E8_OFFSET UNITYSDK_OFFSET(0xB253F00)
#define BCA4BD744C191C11_FA2D59EEBF9B84D4_OFFSET UNITYSDK_OFFSET(0xB253CB0)
#define BCA4BD744C191C11__CTOR_OFFSET UNITYSDK_OFFSET(0xB253D50)

inline static constexpr unsigned int BCA4BD744C191C11_TypeDefinitionIndex = 6812;

class BCA4BD744C191C11 : public ::miHoYo::HYG::ConfigDatabase
{
public:
	static ::System::Collections::Generic::Dictionary_2<::System::String*, ::miHoYo::HYG::FishPerfTriggerConfig*>** StaticGet_FCA724093A3555AD()
	{
		return (::System::Collections::Generic::Dictionary_2<::System::String*, ::miHoYo::HYG::FishPerfTriggerConfig*>**)Il2CppClass::FromTypeDefinitionIndex(BCA4BD744C191C11_TypeDefinitionIndex)->GetStaticField(0xBD00, 2);
	}
	static ::System::Boolean* StaticGet_F231D7C1AB4A2AB3()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(BCA4BD744C191C11_TypeDefinitionIndex)->GetStaticField(0x7CD8, 1);
	}
	// static const ::System::String* E2426D7FD148AAF1; // 0x0
	::System::Collections::Generic::Dictionary_2<::System::String*, ::miHoYo::HYG::FishPerfTriggerConfig*>* F3E3AB9581B22504; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BCA4BD744C191C11__CTOR_OFFSET))(this);
	}

	::System::Boolean E7693FED259C2328(::System::String* EEE67AB72A1FFE25, ::miHoYo::HYG::FishPerfTriggerConfig*& F060E33C3417F783)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::String*, ::miHoYo::HYG::FishPerfTriggerConfig*&))((::PBYTE)hIl2Cpp + BCA4BD744C191C11_E7693FED259C2328_OFFSET))(this, EEE67AB72A1FFE25, F060E33C3417F783);
	}

	::System::Void FA2D59EEBF9B84D4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BCA4BD744C191C11_FA2D59EEBF9B84D4_OFFSET))(this);
	}

	static ::System::Boolean B0A3874285EAEBEA(::System::String* EEE67AB72A1FFE25, ::miHoYo::HYG::FishPerfTriggerConfig*& F060E33C3417F783)
	{
		return ((::System::Boolean(*)(::System::String*, ::miHoYo::HYG::FishPerfTriggerConfig*&))((::PBYTE)hIl2Cpp + BCA4BD744C191C11_B0A3874285EAEBEA_OFFSET))(EEE67AB72A1FFE25, F060E33C3417F783);
	}

	::System::Void F00CF66FC58DE2E8()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BCA4BD744C191C11_F00CF66FC58DE2E8_OFFSET))(this);
	}
};
