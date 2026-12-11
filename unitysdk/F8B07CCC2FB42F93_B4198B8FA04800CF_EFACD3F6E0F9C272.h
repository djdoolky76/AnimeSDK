#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/StockTrendStyle.h"

class B875806B293BBA9D;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace miHoYo::HYG { class CropCatalogData; }
namespace miHoYo::HYG { class PlayerCropData; }

#define F8B07CCC2FB42F93_B4198B8FA04800CF_EFACD3F6E0F9C272__CTOR_OFFSET UNITYSDK_OFFSET(0x8708D20)

inline static constexpr unsigned int F8B07CCC2FB42F93_B4198B8FA04800CF_EFACD3F6E0F9C272_TypeDefinitionIndex = 19084;

class F8B07CCC2FB42F93_B4198B8FA04800CF_EFACD3F6E0F9C272 : public ::System::Object
{
public:
	::miHoYo::HYG::PlayerCropData* B62FED121496F50E; // 0x10
	::B875806B293BBA9D* FF598C5CADE1C9BC; // 0x18
	::miHoYo::HYG::PlayerCropData* AA235DF696337EFC; // 0x20
	::miHoYo::HYG::PlayerCropData* BC6907A8214098CA; // 0x28
	::System::Collections::Generic::Dictionary_2<::System::UInt32, ::miHoYo::HYG::CropCatalogData*>* EC34D4945D29E4F7; // 0x30
	::System::String* E047E6778817832E; // 0x38
	::System::Int64 A3C6E64A508A861C; // 0x40
	::System::Int64 F8A12FECD29177A7; // 0x48
	::System::Nullable_1<::miHoYo::HYG::StockTrendStyle> AF416A2FFDB3925D; // 0x50
	::System::Int64 A0A5CFA39AE3E235; // 0x58
	::System::Int64 F8505CD5924B6623; // 0x60
	::System::Int64 BCB3F1FEC592B51D; // 0x68
	::System::Int64 AEEDAD722E124B54; // 0x70
	::System::Boolean F6CF87F8A26C6F73; // 0x78
	::System::Boolean EA8CA322D91FA0F6; // 0x79
	::System::Boolean FAB3B4CF4BE46B55; // 0x7A
	::System::Boolean F8F5BDB98152F8D7; // 0x7B
	::System::Int32 AF70498CEB5336C9; // 0x7C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F8B07CCC2FB42F93_B4198B8FA04800CF_EFACD3F6E0F9C272__CTOR_OFFSET))(this);
	}
};
