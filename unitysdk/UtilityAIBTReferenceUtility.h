#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define UTILITYAIBTREFERENCEUTILITY_GENERATEALLGOALLISTCONFIG_OFFSET UNITYSDK_OFFSET(0x86C8510)
#define UTILITYAIBTREFERENCEUTILITY_GETALLGOALLISTCONFIG_OFFSET UNITYSDK_OFFSET(0x86C89B0)
#define UTILITYAIBTREFERENCEUTILITY_GETCURRENTUSERGOALCOUNT_OFFSET UNITYSDK_OFFSET(0x86C8BB0)
#define UTILITYAIBTREFERENCEUTILITY_GETDOMAINIDMAP_OFFSET UNITYSDK_OFFSET(0x86C8310)
#define UTILITYAIBTREFERENCEUTILITY_GETFILEPATHOFGOALDATA_OFFSET UNITYSDK_OFFSET(0x86C8160)
#define UTILITYAIBTREFERENCEUTILITY_SAVECURRENTUSERGOALCOUNT_OFFSET UNITYSDK_OFFSET(0x86C83A0)

inline static constexpr unsigned int UtilityAIBTReferenceUtility_TypeDefinitionIndex = 1965;

class UtilityAIBTReferenceUtility : public ::System::Object
{
public:
	// static const ::System::String* goalListFilesMapPath; // 0x0

	static ::System::String* GetFilePathOfGoalData(::System::UInt64 F752EBF4F58FC708)
	{
		return ((::System::String*(*)(::System::UInt64))((::PBYTE)hIl2Cpp + UTILITYAIBTREFERENCEUTILITY_GETFILEPATHOFGOALDATA_OFFSET))(F752EBF4F58FC708);
	}

	static ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::UInt32>* GetDomainIdMap()
	{
		return ((::System::Collections::Generic::Dictionary_2<::System::String*, ::System::UInt32>*(*)())((::PBYTE)hIl2Cpp + UTILITYAIBTREFERENCEUTILITY_GETDOMAINIDMAP_OFFSET))();
	}

	static ::System::Void SaveCurrentUserGoalCount(::System::Int32 F91819856C862CCF)
	{
		return ((::System::Void(*)(::System::Int32))((::PBYTE)hIl2Cpp + UTILITYAIBTREFERENCEUTILITY_SAVECURRENTUSERGOALCOUNT_OFFSET))(F91819856C862CCF);
	}

	static ::System::Void GenerateAllGoalListConfig()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UTILITYAIBTREFERENCEUTILITY_GENERATEALLGOALLISTCONFIG_OFFSET))();
	}

	static ::System::Collections::Generic::List_1<::System::String*>* GetAllGoalListConfig()
	{
		return ((::System::Collections::Generic::List_1<::System::String*>*(*)())((::PBYTE)hIl2Cpp + UTILITYAIBTREFERENCEUTILITY_GETALLGOALLISTCONFIG_OFFSET))();
	}

	static ::System::Int32 GetCurrentUserGoalCount()
	{
		return ((::System::Int32(*)())((::PBYTE)hIl2Cpp + UTILITYAIBTREFERENCEUTILITY_GETCURRENTUSERGOALCOUNT_OFFSET))();
	}
};
