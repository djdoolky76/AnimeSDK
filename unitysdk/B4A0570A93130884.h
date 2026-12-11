#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define B4A0570A93130884_A1E84ADEDEF90F04_OFFSET UNITYSDK_OFFSET(0xA754070)
#define B4A0570A93130884_A2C897BA87042313_OFFSET UNITYSDK_OFFSET(0xA753FB0)
#define B4A0570A93130884_A5ADDB194C82923C_OFFSET UNITYSDK_OFFSET(0xA753A40)
#define B4A0570A93130884_AEE8F74E15993E17_OFFSET UNITYSDK_OFFSET(0xA754130)
#define B4A0570A93130884_B0C1769E23BB48C5_OFFSET UNITYSDK_OFFSET(0xA753B00)
#define B4A0570A93130884_E36EEEC40EB34053_1_OFFSET UNITYSDK_OFFSET(0xA753D50)
#define B4A0570A93130884_E36EEEC40EB34053_OFFSET UNITYSDK_OFFSET(0xA753C70)
#define B4A0570A93130884_F2F55DA26360A2CD_OFFSET UNITYSDK_OFFSET(0xA753BC0)
#define B4A0570A93130884_F5C3261F1731F645_OFFSET UNITYSDK_OFFSET(0xA753970)
#define B4A0570A93130884_F7FCFCFE7D9C390D_OFFSET UNITYSDK_OFFSET(0xA754370)

inline static constexpr unsigned int B4A0570A93130884_TypeDefinitionIndex = 2888;

class B4A0570A93130884 : public ::System::Object
{
public:
	static ::System::Boolean F5C3261F1731F645(::System::UInt64 FACD45542242DFC4)
	{
		return ((::System::Boolean(*)(::System::UInt64))((::PBYTE)hIl2Cpp + B4A0570A93130884_F5C3261F1731F645_OFFSET))(FACD45542242DFC4);
	}

	static ::System::Boolean A5ADDB194C82923C(::System::UInt32 A798D77589A1327C, ::System::Collections::Generic::List_1<::miHoYo::HYG::GameplayTags::GameplayTag>* ECBE07B088EA8FC7)
	{
		return ((::System::Boolean(*)(::System::UInt32, ::System::Collections::Generic::List_1<::miHoYo::HYG::GameplayTags::GameplayTag>*))((::PBYTE)hIl2Cpp + B4A0570A93130884_A5ADDB194C82923C_OFFSET))(A798D77589A1327C, ECBE07B088EA8FC7);
	}

	static ::System::Boolean B0C1769E23BB48C5(::System::UInt32 A798D77589A1327C, ::System::String* AF861BD530DB4C30)
	{
		return ((::System::Boolean(*)(::System::UInt32, ::System::String*))((::PBYTE)hIl2Cpp + B4A0570A93130884_B0C1769E23BB48C5_OFFSET))(A798D77589A1327C, AF861BD530DB4C30);
	}

	static ::System::UInt32 F2F55DA26360A2CD(::miHoYo::HYG::GameplayTags::GameplayTag AF861BD530DB4C30)
	{
		return ((::System::UInt32(*)(::miHoYo::HYG::GameplayTags::GameplayTag))((::PBYTE)hIl2Cpp + B4A0570A93130884_F2F55DA26360A2CD_OFFSET))(AF861BD530DB4C30);
	}

	static ::System::Boolean E36EEEC40EB34053(::System::UInt64 FFD02C3754DD2B09, ::System::Collections::Generic::List_1<::miHoYo::HYG::GameplayTags::GameplayTag>* ECBE07B088EA8FC7)
	{
		return ((::System::Boolean(*)(::System::UInt64, ::System::Collections::Generic::List_1<::miHoYo::HYG::GameplayTags::GameplayTag>*))((::PBYTE)hIl2Cpp + B4A0570A93130884_E36EEEC40EB34053_OFFSET))(FFD02C3754DD2B09, ECBE07B088EA8FC7);
	}

	static ::System::Boolean A2C897BA87042313(::System::UInt64 FFD02C3754DD2B09, ::miHoYo::HYG::GameplayTags::GameplayTag AF861BD530DB4C30)
	{
		return ((::System::Boolean(*)(::System::UInt64, ::miHoYo::HYG::GameplayTags::GameplayTag))((::PBYTE)hIl2Cpp + B4A0570A93130884_A2C897BA87042313_OFFSET))(FFD02C3754DD2B09, AF861BD530DB4C30);
	}

	static ::System::Boolean A1E84ADEDEF90F04(::System::UInt32 A798D77589A1327C, ::System::String* AF861BD530DB4C30)
	{
		return ((::System::Boolean(*)(::System::UInt32, ::System::String*))((::PBYTE)hIl2Cpp + B4A0570A93130884_A1E84ADEDEF90F04_OFFSET))(A798D77589A1327C, AF861BD530DB4C30);
	}

	static ::System::Boolean AEE8F74E15993E17(::System::UInt64 FFD02C3754DD2B09, ::System::String* AF861BD530DB4C30)
	{
		return ((::System::Boolean(*)(::System::UInt64, ::System::String*))((::PBYTE)hIl2Cpp + B4A0570A93130884_AEE8F74E15993E17_OFFSET))(FFD02C3754DD2B09, AF861BD530DB4C30);
	}

	static ::System::Boolean E36EEEC40EB34053_1(::miHoYo::HYG::Entities::Entity EE32B1CCBFAD5A5B, ::System::Collections::Generic::List_1<::miHoYo::HYG::GameplayTags::GameplayTag>* ECBE07B088EA8FC7)
	{
		return ((::System::Boolean(*)(::miHoYo::HYG::Entities::Entity, ::System::Collections::Generic::List_1<::miHoYo::HYG::GameplayTags::GameplayTag>*))((::PBYTE)hIl2Cpp + B4A0570A93130884_E36EEEC40EB34053_1_OFFSET))(EE32B1CCBFAD5A5B, ECBE07B088EA8FC7);
	}

	static ::miHoYo::HYG::GameplayTags::GameplayTag F7FCFCFE7D9C390D(::System::UInt32 AF861BD530DB4C30)
	{
		return ((::miHoYo::HYG::GameplayTags::GameplayTag(*)(::System::UInt32))((::PBYTE)hIl2Cpp + B4A0570A93130884_F7FCFCFE7D9C390D_OFFSET))(AF861BD530DB4C30);
	}
};
