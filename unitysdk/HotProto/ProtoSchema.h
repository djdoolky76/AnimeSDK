#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace HotProto { class ProtoFieldInfo; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define HOTPROTO_PROTOSCHEMA_ADDFIELD_OFFSET UNITYSDK_OFFSET(0xB28C790)
#define HOTPROTO_PROTOSCHEMA_GETFIELDBYNAME_OFFSET UNITYSDK_OFFSET(0xB28C680)
#define HOTPROTO_PROTOSCHEMA_GETFIELDBYNUMBER_OFFSET UNITYSDK_OFFSET(0xB28C580)
#define HOTPROTO_PROTOSCHEMA__CTOR_OFFSET UNITYSDK_OFFSET(0xB28C8F0)

namespace HotProto
{
	inline static constexpr unsigned int ProtoSchema_TypeDefinitionIndex = 6881;

	class ProtoSchema : public ::System::Object
	{
	public:
		::System::String* FullName; // 0x10
		::System::Collections::Generic::Dictionary_2<::System::Int32, ::HotProto::ProtoFieldInfo*>* FieldsByNumber; // 0x18
		::System::Collections::Generic::Dictionary_2<::System::String*, ::HotProto::ProtoFieldInfo*>* FieldsByName; // 0x20
		::System::Int32 CmdId; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HOTPROTO_PROTOSCHEMA__CTOR_OFFSET))(this);
		}

		::HotProto::ProtoFieldInfo* GetFieldByNumber(::System::Int32 AE15C5AA9A92795E)
		{
			return ((::HotProto::ProtoFieldInfo*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HOTPROTO_PROTOSCHEMA_GETFIELDBYNUMBER_OFFSET))(this, AE15C5AA9A92795E);
		}

		::HotProto::ProtoFieldInfo* GetFieldByName(::System::String* E72BDBB74FF9E4A2)
		{
			return ((::HotProto::ProtoFieldInfo*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + HOTPROTO_PROTOSCHEMA_GETFIELDBYNAME_OFFSET))(this, E72BDBB74FF9E4A2);
		}

		::System::Void AddField(::HotProto::ProtoFieldInfo* AFE21B5EA2CE9E97)
		{
			return ((::System::Void(*)(::PVOID, ::HotProto::ProtoFieldInfo*))((::PBYTE)hIl2Cpp + HOTPROTO_PROTOSCHEMA_ADDFIELD_OFFSET))(this, AFE21B5EA2CE9E97);
		}
	};
}
