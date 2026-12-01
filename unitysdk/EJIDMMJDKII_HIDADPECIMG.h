#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlowCanvas/Flow.h"
#include "unitysdk/System/Object.h"

class EJIDMMJDKII;
namespace FlowCanvas { class FlowOutput; }
namespace FlowCanvas::Nodes { class SwitchBool; }

#define EJIDMMJDKII_HIDADPECIMG_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x172FAAC0)
#define EJIDMMJDKII_HIDADPECIMG_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_OBJECT__GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x172FACE0)
#define EJIDMMJDKII_HIDADPECIMG_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x172FAD40)
#define EJIDMMJDKII_HIDADPECIMG_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0x172FACF0)
#define EJIDMMJDKII_HIDADPECIMG_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x172FAAB0)
#define EJIDMMJDKII_HIDADPECIMG__CTOR_OFFSET UNITYSDK_OFFSET(0x172FAAA0)

inline static constexpr unsigned int EJIDMMJDKII_HIDADPECIMG_TypeDefinitionIndex = 45662;

class EJIDMMJDKII_HIDADPECIMG : public ::System::Object
{
public:
	::EJIDMMJDKII* FNBOEMNMCMG; // 0x10
	::FlowCanvas::FlowOutput* KFDENPFLIEI; // 0x18
	::FlowCanvas::Nodes::SwitchBool* NPDKGMEBHEH; // 0x20
	::System::Object* JDGPOCBBICN; // 0x28
	::FlowCanvas::Flow PDDCNMKGMCP; // 0x30
	::System::Int32 MKKFGKAKCJO; // 0x58
	::System::Boolean OMLCLAOGFGJ; // 0x5C

	::System::Void _ctor(::System::Int32 MKKFGKAKCJO)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + EJIDMMJDKII_HIDADPECIMG__CTOR_OFFSET))(this, MKKFGKAKCJO);
	}

	::System::Void System_IDisposable_Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EJIDMMJDKII_HIDADPECIMG_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET))(this);
	}

	::System::Boolean MoveNext()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + EJIDMMJDKII_HIDADPECIMG_MOVENEXT_OFFSET))(this);
	}

	::System::Object* System_Collections_Generic_IEnumerator_System_Object__get_Current()
	{
		return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + EJIDMMJDKII_HIDADPECIMG_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_OBJECT__GET_CURRENT_OFFSET))(this);
	}

	::System::Void System_Collections_IEnumerator_Reset()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EJIDMMJDKII_HIDADPECIMG_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET))(this);
	}

	::System::Object* System_Collections_IEnumerator_get_Current()
	{
		return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + EJIDMMJDKII_HIDADPECIMG_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET))(this);
	}
};
