#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BEDBCD4609F49F45.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/WorldEdit/WorldEntityValidationIssueType.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define B9BB373AFE3B9FDD_A2A07009606FEC3C_OFFSET UNITYSDK_OFFSET(0xBB7C590)
#define B9BB373AFE3B9FDD_E4C4B7B611DDE94B_OFFSET UNITYSDK_OFFSET(0xBB7C6F0)
#define B9BB373AFE3B9FDD_EB9F9FCA07E94362_OFFSET UNITYSDK_OFFSET(0xBB7C010)
#define B9BB373AFE3B9FDD_EBA098EC93658062_OFFSET UNITYSDK_OFFSET(0xBB7BFF0)
#define B9BB373AFE3B9FDD_F6914A5A98CD7FAD_OFFSET UNITYSDK_OFFSET(0xBB7C450)
#define B9BB373AFE3B9FDD_F738A6C406801B25_OFFSET UNITYSDK_OFFSET(0xBB7C570)
#define B9BB373AFE3B9FDD_FC2A5213EB61F5A5_OFFSET UNITYSDK_OFFSET(0xBB7C860)
#define B9BB373AFE3B9FDD__CTOR_OFFSET UNITYSDK_OFFSET(0xBB7C7D0)

inline static constexpr unsigned int B9BB373AFE3B9FDD_TypeDefinitionIndex = 10094;

class B9BB373AFE3B9FDD : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::BEDBCD4609F49F45>* B80A5BB499CD196B; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B9BB373AFE3B9FDD__CTOR_OFFSET))(this);
	}

	::System::Boolean EBA098EC93658062()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + B9BB373AFE3B9FDD_EBA098EC93658062_OFFSET))(this);
	}

	::System::String* EB9F9FCA07E94362()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + B9BB373AFE3B9FDD_EB9F9FCA07E94362_OFFSET))(this);
	}

	::System::Int32 F738A6C406801B25()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + B9BB373AFE3B9FDD_F738A6C406801B25_OFFSET))(this);
	}

	::System::Void A2A07009606FEC3C(::BEDBCD4609F49F45& B8229F9247BDA04C)
	{
		return ((::System::Void(*)(::PVOID, ::BEDBCD4609F49F45&))((::PBYTE)hIl2Cpp + B9BB373AFE3B9FDD_A2A07009606FEC3C_OFFSET))(this, B8229F9247BDA04C);
	}

	::System::Void E4C4B7B611DDE94B(::B9BB373AFE3B9FDD* EA7DFFDE8620248D)
	{
		return ((::System::Void(*)(::PVOID, ::B9BB373AFE3B9FDD*))((::PBYTE)hIl2Cpp + B9BB373AFE3B9FDD_E4C4B7B611DDE94B_OFFSET))(this, EA7DFFDE8620248D);
	}

	::System::Collections::Generic::IReadOnlyList_1<::BEDBCD4609F49F45>* FC2A5213EB61F5A5()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::BEDBCD4609F49F45>*(*)(::PVOID))((::PBYTE)hIl2Cpp + B9BB373AFE3B9FDD_FC2A5213EB61F5A5_OFFSET))(this);
	}

	::System::Int32 F6914A5A98CD7FAD(::miHoYo::HYG::WorldEdit::WorldEntityValidationIssueType B8EA2C8F277455EF)
	{
		return ((::System::Int32(*)(::PVOID, ::miHoYo::HYG::WorldEdit::WorldEntityValidationIssueType))((::PBYTE)hIl2Cpp + B9BB373AFE3B9FDD_F6914A5A98CD7FAD_OFFSET))(this, B8EA2C8F277455EF);
	}
};
