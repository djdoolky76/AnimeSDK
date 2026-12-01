#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MoleMole/HollowChessboard/HollowCell.h"

class FLIAIFKGEGI;
class HCEDCJCLCAO;
namespace MoleMole::Config { class ConfigHollowChessboard; }

#define HCEDCJCLCAO_DEIBCDPJHAF_KJFKFKHFMFD_OFFSET UNITYSDK_OFFSET(0x13BB8160)
#define HCEDCJCLCAO_DEIBCDPJHAF__CTOR_OFFSET UNITYSDK_OFFSET(0x13BB8100)

inline static constexpr unsigned int HCEDCJCLCAO_DEIBCDPJHAF_TypeDefinitionIndex = 90171;

class HCEDCJCLCAO_DEIBCDPJHAF : public ::System::Object
{
public:
	::MoleMole::Config::ConfigHollowChessboard* INJMFJHCBNE; // 0x10
	::FLIAIFKGEGI* OGAAOBDNDMA; // 0x18
	::HCEDCJCLCAO* GJDIFODFINJ; // 0x20

	::System::Void _ctor(::FLIAIFKGEGI* FNDJFGOGKAO, ::HCEDCJCLCAO* JAJDJOIBPFL)
	{
		return ((::System::Void(*)(::PVOID, ::FLIAIFKGEGI*, ::HCEDCJCLCAO*))((::PBYTE)hIl2Cpp + HCEDCJCLCAO_DEIBCDPJHAF__CTOR_OFFSET))(this, FNDJFGOGKAO, JAJDJOIBPFL);
	}

	::System::Void KJFKFKHFMFD(::MoleMole::HollowChessboard::HollowCell BIOCAHKFBAA)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::HollowChessboard::HollowCell))((::PBYTE)hIl2Cpp + HCEDCJCLCAO_DEIBCDPJHAF_KJFKFKHFMFD_OFFSET))(this, BIOCAHKFBAA);
	}
};
