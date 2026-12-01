#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PipelineCamera/WorldBasicCameraData.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T1, typename T2, typename T3> class Func_3; }
template <typename T> class HLGDDPACMML_1;

#define LFDHOJKOKMO___C_OBJJDDCBCEA_OFFSET UNITYSDK_OFFSET(0x1AFB5E10)
#define LFDHOJKOKMO___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1AFB5DC0)
#define LFDHOJKOKMO___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1AFB5E00)

inline static constexpr unsigned int LFDHOJKOKMO___c_TypeDefinitionIndex = 44099;

class LFDHOJKOKMO___c : public ::System::Object
{
public:
	static ::System::Func_3<::System::Single, ::HLGDDPACMML_1<::PipelineCamera::WorldBasicCameraData>*, ::PipelineCamera::WorldBasicCameraData>** StaticGet___9__13_0()
	{
		return (::System::Func_3<::System::Single, ::HLGDDPACMML_1<::PipelineCamera::WorldBasicCameraData>*, ::PipelineCamera::WorldBasicCameraData>**)Il2CppClass::FromTypeDefinitionIndex(LFDHOJKOKMO___c_TypeDefinitionIndex)->GetStaticField(0x3EB90);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(LFDHOJKOKMO___c_TypeDefinitionIndex)->GetStaticField(0x3EB98);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + LFDHOJKOKMO___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LFDHOJKOKMO___C__CTOR_OFFSET))(this);
	}

	::PipelineCamera::WorldBasicCameraData OBJJDDCBCEA(::System::Single JIFKLPMPILA, ::HLGDDPACMML_1<::PipelineCamera::WorldBasicCameraData>* NLIGAOIEMNM)
	{
		return ((::PipelineCamera::WorldBasicCameraData(*)(::PVOID, ::System::Single, ::HLGDDPACMML_1<::PipelineCamera::WorldBasicCameraData>*))((::PBYTE)hIl2Cpp + LFDHOJKOKMO___C_OBJJDDCBCEA_OFFSET))(this, JIFKLPMPILA, NLIGAOIEMNM);
	}
};
