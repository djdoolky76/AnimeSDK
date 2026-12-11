#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class ClothPreview;
namespace System { template <typename T> class Action_1; }

#define CLOTHPREVIEWUTIL_A8E43EEAB21759F0_FE08A2CB50B4B074_OFFSET UNITYSDK_OFFSET(0xAF393B0)
#define CLOTHPREVIEWUTIL_A8E43EEAB21759F0__CTOR_OFFSET UNITYSDK_OFFSET(0xAF38B10)

inline static constexpr unsigned int ClothPreviewUtil_A8E43EEAB21759F0_TypeDefinitionIndex = 764;

class ClothPreviewUtil_A8E43EEAB21759F0 : public ::System::Object
{
public:
	::System::Action_1<::ClothPreview*>* E9D9847C62D99D1C; // 0x10
	::ClothPreview* E6DBFDA41E46C06A; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CLOTHPREVIEWUTIL_A8E43EEAB21759F0__CTOR_OFFSET))(this);
	}

	::System::Void FE08A2CB50B4B074()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CLOTHPREVIEWUTIL_A8E43EEAB21759F0_FE08A2CB50B4B074_OFFSET))(this);
	}
};
