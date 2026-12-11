#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/ConfigDatabase.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BEntityCfg.h"

namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace miHoYo::HYG::Entities { class EntityAuthoring; }

#define FAA8E41B9709533B_B38071224D9FD632_1_OFFSET UNITYSDK_OFFSET(0xADA7BA0)
#define FAA8E41B9709533B_B38071224D9FD632_2_OFFSET UNITYSDK_OFFSET(0xADA7FE0)
#define FAA8E41B9709533B_B38071224D9FD632_OFFSET UNITYSDK_OFFSET(0xADA76C0)
#define FAA8E41B9709533B_B703BA3DC5BF7067_OFFSET UNITYSDK_OFFSET(0xADA79E0)
#define FAA8E41B9709533B_ED983CC9C002DF97_OFFSET UNITYSDK_OFFSET(0xADA77F0)
#define FAA8E41B9709533B_F00CF66FC58DE2E8_OFFSET UNITYSDK_OFFSET(0xADA80B0)
#define FAA8E41B9709533B_F5C9992531AEF42B_OFFSET UNITYSDK_OFFSET(0xADA72B0)
#define FAA8E41B9709533B_FA2D59EEBF9B84D4_OFFSET UNITYSDK_OFFSET(0xADA7A90)
#define FAA8E41B9709533B__CTOR_OFFSET UNITYSDK_OFFSET(0xADA7980)

inline static constexpr unsigned int FAA8E41B9709533B_TypeDefinitionIndex = 5172;

class FAA8E41B9709533B : public ::miHoYo::HYG::ConfigDatabase
{
public:
	// static const ::System::String* ED95C890E3346F4C; // 0x0
	::System::Collections::Generic::Dictionary_2<::System::UInt32, ::miHoYo::HYG::Entities::EntityAuthoring*>* B9207DE90341299B; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FAA8E41B9709533B__CTOR_OFFSET))(this);
	}

	::System::Boolean F5C9992531AEF42B(::System::UInt32 A798D77589A1327C, ::miHoYo::HYG::Entities::EntityAuthoring*& A4818B18DC1E9EF4)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::miHoYo::HYG::Entities::EntityAuthoring*&))((::PBYTE)hIl2Cpp + FAA8E41B9709533B_F5C9992531AEF42B_OFFSET))(this, A798D77589A1327C, A4818B18DC1E9EF4);
	}

	::System::Boolean B38071224D9FD632(::miHoYo::HYG::ExcelData::BEntityCfg A9FF222B598023D1, ::miHoYo::HYG::Entities::EntityAuthoring*& A4818B18DC1E9EF4)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::ExcelData::BEntityCfg, ::miHoYo::HYG::Entities::EntityAuthoring*&))((::PBYTE)hIl2Cpp + FAA8E41B9709533B_B38071224D9FD632_OFFSET))(this, A9FF222B598023D1, A4818B18DC1E9EF4);
	}

	::System::Void B703BA3DC5BF7067()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FAA8E41B9709533B_B703BA3DC5BF7067_OFFSET))(this);
	}

	::System::Void FA2D59EEBF9B84D4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FAA8E41B9709533B_FA2D59EEBF9B84D4_OFFSET))(this);
	}

	::System::Boolean B38071224D9FD632_1(::System::UInt32 A798D77589A1327C, ::System::UInt32 EB158AE704913530, ::miHoYo::HYG::Entities::EntityAuthoring*& A4818B18DC1E9EF4)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::System::UInt32, ::miHoYo::HYG::Entities::EntityAuthoring*&))((::PBYTE)hIl2Cpp + FAA8E41B9709533B_B38071224D9FD632_1_OFFSET))(this, A798D77589A1327C, EB158AE704913530, A4818B18DC1E9EF4);
	}

	::System::Boolean ED983CC9C002DF97(::miHoYo::HYG::ExcelData::BEntityCfg A9FF222B598023D1, ::miHoYo::HYG::Entities::EntityAuthoring*& A4818B18DC1E9EF4)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::ExcelData::BEntityCfg, ::miHoYo::HYG::Entities::EntityAuthoring*&))((::PBYTE)hIl2Cpp + FAA8E41B9709533B_ED983CC9C002DF97_OFFSET))(this, A9FF222B598023D1, A4818B18DC1E9EF4);
	}

	::System::Boolean B38071224D9FD632_2(::System::UInt32 E72B9E4A6CA40BB4, ::miHoYo::HYG::Entities::EntityAuthoring*& BA09019C228BCFC9)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::miHoYo::HYG::Entities::EntityAuthoring*&))((::PBYTE)hIl2Cpp + FAA8E41B9709533B_B38071224D9FD632_2_OFFSET))(this, E72B9E4A6CA40BB4, BA09019C228BCFC9);
	}

	::System::Void F00CF66FC58DE2E8()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FAA8E41B9709533B_F00CF66FC58DE2E8_OFFSET))(this);
	}
};
