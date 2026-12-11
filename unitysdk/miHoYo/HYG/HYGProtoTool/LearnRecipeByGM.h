#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/HYGProtoTool/ServerEffect.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIHOYO_HYG_HYGPROTOTOOL_LEARNRECIPEBYGM_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xCA10C60)
#define MIHOYO_HYG_HYGPROTOTOOL_LEARNRECIPEBYGM__CTOR_OFFSET UNITYSDK_OFFSET(0xCA10D70)
#define MIHOYO_HYG_HYGPROTOTOOL_LEARNRECIPEBYGM___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xCA10D60)

namespace miHoYo::HYG::HYGProtoTool
{
	inline static constexpr unsigned int LearnRecipeByGM_TypeDefinitionIndex = 15232;

	class LearnRecipeByGM : public ::miHoYo::HYG::HYGProtoTool::ServerEffect
	{
	public:
		::System::Collections::Generic::List_1<::System::UInt32>* recipeIds; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGPROTOTOOL_LEARNRECIPEBYGM__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGPROTOTOOL_LEARNRECIPEBYGM_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGPROTOTOOL_LEARNRECIPEBYGM___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}
	};
}
