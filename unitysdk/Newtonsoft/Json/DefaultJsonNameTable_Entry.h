#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define NEWTONSOFT_JSON_DEFAULTJSONNAMETABLE_ENTRY__CTOR_OFFSET UNITYSDK_OFFSET(0x14404280)

namespace Newtonsoft::Json
{
	inline static constexpr unsigned int DefaultJsonNameTable_Entry_TypeDefinitionIndex = 55385;

	class DefaultJsonNameTable_Entry : public ::System::Object
	{
	public:
		::Newtonsoft::Json::DefaultJsonNameTable_Entry* Next; // 0x10
		::System::String* Value; // 0x18
		::System::Int32 HashCode; // 0x20

		::System::Void _ctor(::System::String* E195662459BB85EA, ::System::Int32 FF54D804B60E0384, ::Newtonsoft::Json::DefaultJsonNameTable_Entry* FB114E0661DF0A10)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Int32, ::Newtonsoft::Json::DefaultJsonNameTable_Entry*))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_DEFAULTJSONNAMETABLE_ENTRY__CTOR_OFFSET))(this, E195662459BB85EA, FF54D804B60E0384, FB114E0661DF0A10);
		}
	};
}
