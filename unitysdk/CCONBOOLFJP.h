#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BehaviorDesigner/Runtime/PrecompiledTypeDeserializer.h"

namespace BehaviorDesigner::Runtime { class BinaryDeserializeContext; }
namespace BehaviorDesigner::Runtime { class JsonDeserializeContext; }
namespace BehaviorDesigner::Runtime::Tasks { class Task; }
namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define CCONBOOLFJP_BINARYLOADFIELDS_OFFSET UNITYSDK_OFFSET(0x1DE0F530)
#define CCONBOOLFJP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x1DE0EB60)
#define CCONBOOLFJP_ISTYPESTRICTLYEQUAL_OFFSET UNITYSDK_OFFSET(0x1DE0EC20)
#define CCONBOOLFJP_JSONDESERIALIZEOBJECT_OFFSET UNITYSDK_OFFSET(0x1DE0EC70)
#define CCONBOOLFJP__CTOR_OFFSET UNITYSDK_OFFSET(0x1DE0FBE0)

inline static constexpr unsigned int CCONBOOLFJP_TypeDefinitionIndex = 99648;

class CCONBOOLFJP : public ::BehaviorDesigner::Runtime::PrecompiledTypeDeserializer
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CCONBOOLFJP__CTOR_OFFSET))(this);
	}

	::System::Object* CreateInstance()
	{
		return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + CCONBOOLFJP_CREATEINSTANCE_OFFSET))(this);
	}

	::System::Boolean IsTypeStrictlyEqual(::System::Object* CCPFNEJPEPE)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + CCONBOOLFJP_ISTYPESTRICTLYEQUAL_OFFSET))(this, CCPFNEJPEPE);
	}

	::System::Object* JsonDeserializeObject(::BehaviorDesigner::Runtime::Tasks::Task* KPABMAGOHMB, ::System::Object* CCPFNEJPEPE, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Object*>* OFLEEAKOBFG, ::BehaviorDesigner::Runtime::JsonDeserializeContext* JFOCNGJBBPF)
	{
		return ((::System::Object*(*)(::PVOID, ::BehaviorDesigner::Runtime::Tasks::Task*, ::System::Object*, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Object*>*, ::BehaviorDesigner::Runtime::JsonDeserializeContext*))((::PBYTE)hIl2Cpp + CCONBOOLFJP_JSONDESERIALIZEOBJECT_OFFSET))(this, KPABMAGOHMB, CCPFNEJPEPE, OFLEEAKOBFG, JFOCNGJBBPF);
	}

	::System::Object* BinaryLoadFields(::System::Object* CCPFNEJPEPE, ::System::Int32 LIIDPKNEBLI, ::BehaviorDesigner::Runtime::BinaryDeserializeContext* JFOCNGJBBPF)
	{
		return ((::System::Object*(*)(::PVOID, ::System::Object*, ::System::Int32, ::BehaviorDesigner::Runtime::BinaryDeserializeContext*))((::PBYTE)hIl2Cpp + CCONBOOLFJP_BINARYLOADFIELDS_OFFSET))(this, CCPFNEJPEPE, LIIDPKNEBLI, JFOCNGJBBPF);
	}
};
