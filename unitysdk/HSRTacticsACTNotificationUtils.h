#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class JCLOKDEPJPI;

#define HSRTACTICSACTNOTIFICATIONUTILS_CLEARNOTIFICATION_OFFSET UNITYSDK_OFFSET(0x15C12BB0)
#define HSRTACTICSACTNOTIFICATIONUTILS_GETORCREATELEVELROWNODE_OFFSET UNITYSDK_OFFSET(0x15C12600)
#define HSRTACTICSACTNOTIFICATIONUTILS_REFRESHNOTIFICATION_OFFSET UNITYSDK_OFFSET(0x15C12B50)
#define HSRTACTICSACTNOTIFICATIONUTILS_TRYINITNOTIFICATIONTREE_OFFSET UNITYSDK_OFFSET(0x15C12710)

inline static constexpr unsigned int HSRTacticsACTNotificationUtils_TypeDefinitionIndex = 67328;

class HSRTacticsACTNotificationUtils : public ::System::Object
{
public:
	static ::JCLOKDEPJPI* GetOrCreateLevelRowNode(::System::Int32 actLevelID)
	{
		return ((::JCLOKDEPJPI*(*)(::System::Int32))((::PBYTE)hIl2Cpp + HSRTACTICSACTNOTIFICATIONUTILS_GETORCREATELEVELROWNODE_OFFSET))(actLevelID);
	}

	static ::System::Void TryInitNotificationTree(::System::Int32 activityID)
	{
		return ((::System::Void(*)(::System::Int32))((::PBYTE)hIl2Cpp + HSRTACTICSACTNOTIFICATIONUTILS_TRYINITNOTIFICATIONTREE_OFFSET))(activityID);
	}

	static ::System::Void RefreshNotification(::System::Int32 activityID)
	{
		return ((::System::Void(*)(::System::Int32))((::PBYTE)hIl2Cpp + HSRTACTICSACTNOTIFICATIONUTILS_REFRESHNOTIFICATION_OFFSET))(activityID);
	}

	static ::System::Void ClearNotification()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HSRTACTICSACTNOTIFICATIONUTILS_CLEARNOTIFICATION_OFFSET))();
	}
};
