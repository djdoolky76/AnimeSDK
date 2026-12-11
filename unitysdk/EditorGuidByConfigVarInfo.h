#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EditorGuidInfoBase.h"

namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define EDITORGUIDBYCONFIGVARINFO_GETEDITORGUID_OFFSET UNITYSDK_OFFSET(0x8D7D9D0)
#define EDITORGUIDBYCONFIGVARINFO__CTOR_OFFSET UNITYSDK_OFFSET(0x8D7D9C0)

inline static constexpr unsigned int EditorGuidByConfigVarInfo_TypeDefinitionIndex = 21212;

class EditorGuidByConfigVarInfo : public ::EditorGuidInfoBase
{
public:
	::miHoYo::HYG::DataSharing::IConfigVar_1<::System::UInt32>* editorGuid; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EDITORGUIDBYCONFIGVARINFO__CTOR_OFFSET))(this);
	}

	::System::UInt32 GetEditorGuid()
	{
		return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + EDITORGUIDBYCONFIGVARINFO_GETEDITORGUID_OFFSET))(this);
	}
};
