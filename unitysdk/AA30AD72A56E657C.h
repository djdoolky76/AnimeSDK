#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/ConfigDatabase.h"

namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace miHoYo::HYG::Entities { class SeasonStorySceneTransformCfg; }

#define AA30AD72A56E657C_EC249ED6EDB232FA_OFFSET UNITYSDK_OFFSET(0xB6F9060)
#define AA30AD72A56E657C_F00CF66FC58DE2E8_OFFSET UNITYSDK_OFFSET(0xB6F8ED0)
#define AA30AD72A56E657C_FA2D59EEBF9B84D4_OFFSET UNITYSDK_OFFSET(0xB6F8E20)
#define AA30AD72A56E657C__CTOR_OFFSET UNITYSDK_OFFSET(0xB6F8EC0)

inline static constexpr unsigned int AA30AD72A56E657C_TypeDefinitionIndex = 8464;

class AA30AD72A56E657C : public ::miHoYo::HYG::ConfigDatabase
{
public:
	// static const ::System::String* E2426D7FD148AAF1; // 0x0
	::System::Collections::Generic::Dictionary_2<::System::UInt32, ::miHoYo::HYG::Entities::SeasonStorySceneTransformCfg*>* F3E3AB9581B22504; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AA30AD72A56E657C__CTOR_OFFSET))(this);
	}

	::System::Void FA2D59EEBF9B84D4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AA30AD72A56E657C_FA2D59EEBF9B84D4_OFFSET))(this);
	}

	::System::Void F00CF66FC58DE2E8()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AA30AD72A56E657C_F00CF66FC58DE2E8_OFFSET))(this);
	}

	::System::Boolean EC249ED6EDB232FA(::System::UInt32 B7B1DD6A2D7BC6EC, ::miHoYo::HYG::Entities::SeasonStorySceneTransformCfg*& A9FF222B598023D1)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::miHoYo::HYG::Entities::SeasonStorySceneTransformCfg*&))((::PBYTE)hIl2Cpp + AA30AD72A56E657C_EC249ED6EDB232FA_OFFSET))(this, B7B1DD6A2D7BC6EC, A9FF222B598023D1);
	}
};
