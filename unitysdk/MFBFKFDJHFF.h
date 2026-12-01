#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BehaviorDesigner/Runtime/PrecompiledTypeDeserializer.h"

namespace BehaviorDesigner::Runtime { class BinaryDeserializeContext; }
namespace BehaviorDesigner::Runtime { class JsonDeserializeContext; }
namespace BehaviorDesigner::Runtime::Tasks { class Task; }
namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define MFBFKFDJHFF_BINARYLOADFIELDS_OFFSET UNITYSDK_OFFSET(0x1F03CBC0)
#define MFBFKFDJHFF_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x1F03C1F0)
#define MFBFKFDJHFF_ISTYPESTRICTLYEQUAL_OFFSET UNITYSDK_OFFSET(0x1F03C2B0)
#define MFBFKFDJHFF_JSONDESERIALIZEOBJECT_OFFSET UNITYSDK_OFFSET(0x1F03C300)
#define MFBFKFDJHFF__CTOR_OFFSET UNITYSDK_OFFSET(0x1F03D270)

inline static constexpr unsigned int MFBFKFDJHFF_TypeDefinitionIndex = 99558;

class MFBFKFDJHFF : public ::BehaviorDesigner::Runtime::PrecompiledTypeDeserializer
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MFBFKFDJHFF__CTOR_OFFSET))(this);
	}

	::System::Object* CreateInstance()
	{
		return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + MFBFKFDJHFF_CREATEINSTANCE_OFFSET))(this);
	}

	::System::Boolean IsTypeStrictlyEqual(::System::Object* CCPFNEJPEPE)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MFBFKFDJHFF_ISTYPESTRICTLYEQUAL_OFFSET))(this, CCPFNEJPEPE);
	}

	::System::Object* JsonDeserializeObject(::BehaviorDesigner::Runtime::Tasks::Task* KPABMAGOHMB, ::System::Object* CCPFNEJPEPE, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Object*>* OFLEEAKOBFG, ::BehaviorDesigner::Runtime::JsonDeserializeContext* JFOCNGJBBPF)
	{
		return ((::System::Object*(*)(::PVOID, ::BehaviorDesigner::Runtime::Tasks::Task*, ::System::Object*, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Object*>*, ::BehaviorDesigner::Runtime::JsonDeserializeContext*))((::PBYTE)hIl2Cpp + MFBFKFDJHFF_JSONDESERIALIZEOBJECT_OFFSET))(this, KPABMAGOHMB, CCPFNEJPEPE, OFLEEAKOBFG, JFOCNGJBBPF);
	}

	::System::Object* BinaryLoadFields(::System::Object* CCPFNEJPEPE, ::System::Int32 LIIDPKNEBLI, ::BehaviorDesigner::Runtime::BinaryDeserializeContext* JFOCNGJBBPF)
	{
		return ((::System::Object*(*)(::PVOID, ::System::Object*, ::System::Int32, ::BehaviorDesigner::Runtime::BinaryDeserializeContext*))((::PBYTE)hIl2Cpp + MFBFKFDJHFF_BINARYLOADFIELDS_OFFSET))(this, CCPFNEJPEPE, LIIDPKNEBLI, JFOCNGJBBPF);
	}
};
