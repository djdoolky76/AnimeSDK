#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Runtime::Remoting { class ObjRef; }

#define SYSTEM_RUNTIME_REMOTING_MESSAGING_CADOBJREF__CTOR_OFFSET UNITYSDK_OFFSET(0x14340930)

namespace System::Runtime::Remoting::Messaging
{
	inline static constexpr unsigned int CADObjRef_TypeDefinitionIndex = 43046;

	class CADObjRef : public ::System::Object
	{
	public:
		::System::Runtime::Remoting::ObjRef* objref; // 0x10
		::Il2CppArray<::System::Byte>* TypeInfo; // 0x18
		::System::Int32 SourceDomain; // 0x20

		::System::Void _ctor(::System::Runtime::Remoting::ObjRef* F16C4ECA8B1113D9, ::System::Int32 F1F4B5BFFB139CCC)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::Remoting::ObjRef*, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_RUNTIME_REMOTING_MESSAGING_CADOBJREF__CTOR_OFFSET))(this, F16C4ECA8B1113D9, F1F4B5BFFB139CCC);
		}
	};
}
