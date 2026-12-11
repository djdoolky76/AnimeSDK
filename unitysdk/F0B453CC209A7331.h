#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/ConfigDatabase.h"

namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace miHoYo::HYG::Entities { class MagicCandyCfg; }

#define F0B453CC209A7331_A8D8632552743CF1_OFFSET UNITYSDK_OFFSET(0xB9D3C20)
#define F0B453CC209A7331_B74579E5BA30F427_OFFSET UNITYSDK_OFFSET(0xB9D3930)
#define F0B453CC209A7331_E7693FED259C2328_OFFSET UNITYSDK_OFFSET(0xB9D3DD0)
#define F0B453CC209A7331_F00CF66FC58DE2E8_OFFSET UNITYSDK_OFFSET(0xB9D3890)
#define F0B453CC209A7331_FA2D59EEBF9B84D4_OFFSET UNITYSDK_OFFSET(0xB9D3CC0)
#define F0B453CC209A7331__CTOR_OFFSET UNITYSDK_OFFSET(0xB9D3BC0)

inline static constexpr unsigned int F0B453CC209A7331_TypeDefinitionIndex = 1088;

class F0B453CC209A7331 : public ::miHoYo::HYG::ConfigDatabase
{
public:
	// static const ::System::String* AFA57171CC62AECC; // 0x0
	::System::Collections::Generic::Dictionary_2<::System::UInt32, ::miHoYo::HYG::Entities::MagicCandyCfg*>* FC7FE145E0CDEFF2; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F0B453CC209A7331__CTOR_OFFSET))(this);
	}

	::System::Void F00CF66FC58DE2E8()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F0B453CC209A7331_F00CF66FC58DE2E8_OFFSET))(this);
	}

	::System::Void A8D8632552743CF1()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F0B453CC209A7331_A8D8632552743CF1_OFFSET))(this);
	}

	::System::Void FA2D59EEBF9B84D4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F0B453CC209A7331_FA2D59EEBF9B84D4_OFFSET))(this);
	}

	::System::Boolean E7693FED259C2328(::System::UInt32 F91819856C862CCF, ::miHoYo::HYG::Entities::MagicCandyCfg*& A9FF222B598023D1)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::miHoYo::HYG::Entities::MagicCandyCfg*&))((::PBYTE)hIl2Cpp + F0B453CC209A7331_E7693FED259C2328_OFFSET))(this, F91819856C862CCF, A9FF222B598023D1);
	}

	::System::Void B74579E5BA30F427()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F0B453CC209A7331_B74579E5BA30F427_OFFSET))(this);
	}
};
