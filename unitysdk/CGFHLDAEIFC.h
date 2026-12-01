#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PipelineCamera/CameraExternalValueType.h"
#include "unitysdk/PipelineCamera/CameraFollowTargetParam.h"

class KNLKHNLHDEL;

#define CGFHLDAEIFC_GETVALUETYPE_OFFSET UNITYSDK_OFFSET(0x17BD13C0)
#define CGFHLDAEIFC_GET_OFFSET UNITYSDK_OFFSET(0x17BD1340)
#define CGFHLDAEIFC__CCTOR_OFFSET UNITYSDK_OFFSET(0x17BD11F0)
#define CGFHLDAEIFC__CTOR_OFFSET UNITYSDK_OFFSET(0x17BD12B0)

inline static constexpr unsigned int CGFHLDAEIFC_TypeDefinitionIndex = 96227;

class CGFHLDAEIFC
{
public:
	static ::CGFHLDAEIFC** StaticGet_IPOGONNLEIC()
	{
		return (::CGFHLDAEIFC**)Il2CppClass::FromTypeDefinitionIndex(CGFHLDAEIFC_TypeDefinitionIndex)->GetStaticField(0x369A0);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + CGFHLDAEIFC__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CGFHLDAEIFC__CTOR_OFFSET))(this);
	}

	::PipelineCamera::CameraFollowTargetParam Get(::KNLKHNLHDEL* HIIEJJKEJKN)
	{
		return ((::PipelineCamera::CameraFollowTargetParam(*)(::PVOID, ::KNLKHNLHDEL*))((::PBYTE)hIl2Cpp + CGFHLDAEIFC_GET_OFFSET))(this, HIIEJJKEJKN);
	}

	::PipelineCamera::CameraExternalValueType GetValueType()
	{
		return ((::PipelineCamera::CameraExternalValueType(*)(::PVOID))((::PBYTE)hIl2Cpp + CGFHLDAEIFC_GETVALUETYPE_OFFSET))(this);
	}
};
