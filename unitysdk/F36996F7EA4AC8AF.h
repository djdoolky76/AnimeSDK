#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"
#include "unitysdk/miHoYo/HYG/ConfigDatabase.h"

namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define F36996F7EA4AC8AF_B2821E9122D04891_OFFSET UNITYSDK_OFFSET(0xD0EDD70)
#define F36996F7EA4AC8AF_E20912F91828FFC7_OFFSET UNITYSDK_OFFSET(0xD0EE440)
#define F36996F7EA4AC8AF_EE17B8D69647954A_OFFSET UNITYSDK_OFFSET(0xD0ED380)
#define F36996F7EA4AC8AF_F00CF66FC58DE2E8_OFFSET UNITYSDK_OFFSET(0xD0EDCC0)
#define F36996F7EA4AC8AF_F77E2D6BE899BC9E_OFFSET UNITYSDK_OFFSET(0xD0EDAF0)
#define F36996F7EA4AC8AF_FA2D59EEBF9B84D4_OFFSET UNITYSDK_OFFSET(0xD0EE560)
#define F36996F7EA4AC8AF__CTOR_OFFSET UNITYSDK_OFFSET(0xD0EDC10)

inline static constexpr unsigned int F36996F7EA4AC8AF_TypeDefinitionIndex = 17260;

class F36996F7EA4AC8AF : public ::miHoYo::HYG::ConfigDatabase
{
public:
	::System::Collections::Generic::Dictionary_2<::miHoYo::HYG::GameplayTags::GameplayTag, ::miHoYo::HYG::GameplayTags::GameplayTag>* AC3BFD5C152CAB54; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::UInt32, ::miHoYo::HYG::GameplayTags::GameplayTag>* EF3021ACDE7964CE; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F36996F7EA4AC8AF__CTOR_OFFSET))(this);
	}

	::System::Void EE17B8D69647954A()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F36996F7EA4AC8AF_EE17B8D69647954A_OFFSET))(this);
	}

	::System::Boolean F77E2D6BE899BC9E(::miHoYo::HYG::GameplayTags::GameplayTag AE3EDE2EB4DC8564, ::miHoYo::HYG::GameplayTags::GameplayTag& E33F26CC72C279EE)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag, ::miHoYo::HYG::GameplayTags::GameplayTag&))((::PBYTE)hIl2Cpp + F36996F7EA4AC8AF_F77E2D6BE899BC9E_OFFSET))(this, AE3EDE2EB4DC8564, E33F26CC72C279EE);
	}

	::System::Void F00CF66FC58DE2E8()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F36996F7EA4AC8AF_F00CF66FC58DE2E8_OFFSET))(this);
	}

	::System::Boolean E20912F91828FFC7(::System::UInt32 A798D77589A1327C, ::miHoYo::HYG::GameplayTags::GameplayTag& E33F26CC72C279EE)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::miHoYo::HYG::GameplayTags::GameplayTag&))((::PBYTE)hIl2Cpp + F36996F7EA4AC8AF_E20912F91828FFC7_OFFSET))(this, A798D77589A1327C, E33F26CC72C279EE);
	}

	::System::Void B2821E9122D04891()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F36996F7EA4AC8AF_B2821E9122D04891_OFFSET))(this);
	}

	::System::Void FA2D59EEBF9B84D4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F36996F7EA4AC8AF_FA2D59EEBF9B84D4_OFFSET))(this);
	}
};
