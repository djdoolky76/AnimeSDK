#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BehaviorDesigner/Runtime/PrecompiledTypeDeserializer.h"

namespace BehaviorDesigner::Runtime { class BinaryDeserializeContext; }
namespace BehaviorDesigner::Runtime { class JsonDeserializeContext; }
namespace BehaviorDesigner::Runtime::Tasks { class Task; }
namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define GKBFGFDFPBK_BINARYLOADFIELDS_OFFSET UNITYSDK_OFFSET(0x1FA1EBC0)
#define GKBFGFDFPBK_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x1FA1E6F0)
#define GKBFGFDFPBK_ISTYPESTRICTLYEQUAL_OFFSET UNITYSDK_OFFSET(0x1FA1E740)
#define GKBFGFDFPBK_JSONDESERIALIZEOBJECT_OFFSET UNITYSDK_OFFSET(0x1FA1E790)
#define GKBFGFDFPBK__CTOR_OFFSET UNITYSDK_OFFSET(0x1FA1EFF0)

inline static constexpr unsigned int GKBFGFDFPBK_TypeDefinitionIndex = 99507;

class GKBFGFDFPBK : public ::BehaviorDesigner::Runtime::PrecompiledTypeDeserializer
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GKBFGFDFPBK__CTOR_OFFSET))(this);
	}

	::System::Object* CreateInstance()
	{
		return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + GKBFGFDFPBK_CREATEINSTANCE_OFFSET))(this);
	}

	::System::Boolean IsTypeStrictlyEqual(::System::Object* CCPFNEJPEPE)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + GKBFGFDFPBK_ISTYPESTRICTLYEQUAL_OFFSET))(this, CCPFNEJPEPE);
	}

	::System::Object* JsonDeserializeObject(::BehaviorDesigner::Runtime::Tasks::Task* KPABMAGOHMB, ::System::Object* CCPFNEJPEPE, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Object*>* OFLEEAKOBFG, ::BehaviorDesigner::Runtime::JsonDeserializeContext* JFOCNGJBBPF)
	{
		return ((::System::Object*(*)(::PVOID, ::BehaviorDesigner::Runtime::Tasks::Task*, ::System::Object*, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Object*>*, ::BehaviorDesigner::Runtime::JsonDeserializeContext*))((::PBYTE)hIl2Cpp + GKBFGFDFPBK_JSONDESERIALIZEOBJECT_OFFSET))(this, KPABMAGOHMB, CCPFNEJPEPE, OFLEEAKOBFG, JFOCNGJBBPF);
	}

	::System::Object* BinaryLoadFields(::System::Object* CCPFNEJPEPE, ::System::Int32 LIIDPKNEBLI, ::BehaviorDesigner::Runtime::BinaryDeserializeContext* JFOCNGJBBPF)
	{
		return ((::System::Object*(*)(::PVOID, ::System::Object*, ::System::Int32, ::BehaviorDesigner::Runtime::BinaryDeserializeContext*))((::PBYTE)hIl2Cpp + GKBFGFDFPBK_BINARYLOADFIELDS_OFFSET))(this, CCPFNEJPEPE, LIIDPKNEBLI, JFOCNGJBBPF);
	}
};
